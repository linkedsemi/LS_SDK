import sys
import os
import getopt
import struct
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
    print("  -p, --padding    4KB size padding")

_exe_addr = 0
_ifilename = ""
_ofilename = ""

opts, args = getopt.getopt(sys.argv[1:], 'hva:i:o:p', ['help','version','address=','ifilename=','ofilename=','padding'])
for opt_name, opt_value in opts:
    # print(opt_name)
    if opt_name in ('-h','--help'):
        usage()
        exit()
    if opt_name in ('-v','--version'):
        print("Version is 0.01 ")
        exit()
    if opt_name in ('-a','--address'):
        _exe_addr = int(opt_value, 16)
        # print("execute address: ", hex(_exe_addr))
    if opt_name in ('-i','--ifilename'):
        _ifilename = opt_value
        # print("input filename is ", _ifilename)
    if opt_name in ('-o','--ofilename'):
        _ofilename = opt_value
        # print("output filename is ", _ofilename)

if not os.path.exists(_ifilename):
    print(sys.argv)
    print("input file: \"{}\" not exist".format(_ifilename))
    usage()
    exit()

align      = 512
image_data = open(_ifilename,'rb').read()

# 计算 image 需要 padding 的长度
image_length            = len(image_data)
image_block_count_512   = int(image_length/512)
image_padding           = []
if image_length%512:
    image_padding       = [0xFF] * (((image_block_count_512+1)*512) - image_length)
image_padding_len       = len(image_padding)

# image header
test_word0              = 0xa5a53c3c
test_word1              = 0x5a5ac3c3
offset                  = 0x1000
image_length            += image_padding_len
version                 = 0x1
decrypt_key_id          = 0
public_key_id           = 0
key_derive_algo         = 0
realtime_decrypt_lock   = 0
iv                      = [0xFF] * 16
encrypt_key             = [0xFF] * 144
sign                    = [0xFF] * 64
exe_addr                = _exe_addr
dummy                   = [0xFF] * 256

image_header  = struct.pack('5I', test_word0, test_word1, offset, image_length, version)
image_header += struct.pack('4B', decrypt_key_id, public_key_id, key_derive_algo, realtime_decrypt_lock)
image_header += struct.pack('16B', *iv)
image_header += struct.pack('144B', *encrypt_key)
image_header += struct.pack('64B', *sign)
image_header += struct.pack('I', exe_addr)
image_header += struct.pack('256B', *dummy)
image_header += struct.pack('I', zlib.crc32(image_header))

print(len(image_header))

padding_data       = [0xFF] * (offset - len(image_header))
padding_len        = f'{len(padding_data)}B'  # 动态格式字符串
padding            = struct.pack(padding_len, *padding_data)

format_str = f'{image_padding_len}B'  # 动态格式字符串
image_data += struct.pack(format_str, *image_padding)

with open(_ofilename,'wb') as out:
    out.write(image_header)
    out.write(padding)
    out.write(image_data)
    out.close()
