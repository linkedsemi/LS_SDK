import argparse
import os
import struct
import sys
import zlib


def usage():
    print("usage: ")
    print("    python {} -i <img_input.bin> -o <img_with_header_output.bin> -a <exe_addr_hex>".format(sys.argv[0]))
    print("options:")
    print("  -h, --help       show this help message")
    print("  -v, --version    show version")
    print("  -a, --address    execution address (hex)")
    print("  -i, --ifilename  input filename")
    print("  -o, --ofilename  output filename")
    print("  -p, --padding    image padding alignment in bytes (default 512)")


def parse_args():
    parser = argparse.ArgumentParser(add_help=False)
    parser.add_argument('-h', '--help', action='store_true')
    parser.add_argument('-v', '--version', action='store_true')
    parser.add_argument('-a', '--address', type=lambda value: int(value, 16), default=0)
    parser.add_argument('-i', '--ifilename', default="")
    parser.add_argument('-o', '--ofilename', default="")
    parser.add_argument(
        '-p', '--padding',
        nargs='?',
        const=512,
        default=512,
        type=lambda value: int(value, 0),
    )
    return parser.parse_args()


def main():
    args = parse_args()
    if args.help:
        usage()
        return 0
    if args.version:
        print("Version is 0.01 ")
        return 0

    if not os.path.exists(args.ifilename):
        print(sys.argv)
        print("input file: \"{}\" not exist".format(args.ifilename))
        usage()
        return 0

    if args.padding <= 0:
        print("padding must be positive: {}".format(args.padding))
        usage()
        return 1

    align = args.padding
    with open(args.ifilename, 'rb') as input_file:
        image_data = input_file.read()

    image_length = len(image_data)
    image_block_count = int(image_length / align)
    image_padding = []
    if image_length % align:
        image_padding = [0xFF] * (((image_block_count + 1) * align) - image_length)
    image_padding_len = len(image_padding)

    test_word0 = 0xa5a53c3c
    test_word1 = 0x5a5ac3c3
    offset = 0x1000
    image_length += image_padding_len
    version = 0x1
    decrypt_key_id = 0
    public_key_id = 0
    key_derive_algo = 0
    realtime_decrypt_lock = 0
    iv = [0xFF] * 16
    encrypt_key = [0xFF] * 144
    sign = [0xFF] * 64
    exe_addr = args.address
    dummy = [0xFF] * 256

    image_header = struct.pack('5I', test_word0, test_word1, offset, image_length, version)
    image_header += struct.pack('4B', decrypt_key_id, public_key_id, key_derive_algo, realtime_decrypt_lock)
    image_header += struct.pack('16B', *iv)
    image_header += struct.pack('144B', *encrypt_key)
    image_header += struct.pack('64B', *sign)
    image_header += struct.pack('I', exe_addr)
    image_header += struct.pack('256B', *dummy)
    image_header += struct.pack('I', zlib.crc32(image_header))

    print(len(image_header))

    padding_data = [0xFF] * (offset - len(image_header))
    padding_len = f'{len(padding_data)}B'
    padding = struct.pack(padding_len, *padding_data)

    format_str = f'{image_padding_len}B'
    image_data += struct.pack(format_str, *image_padding)

    with open(args.ofilename, 'wb') as out:
        out.write(image_header)
        out.write(padding)
        out.write(image_data)

    return 0


if __name__ == '__main__':
    sys.exit(main())
