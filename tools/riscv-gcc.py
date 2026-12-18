from SCons.Tool import cc,cxx,ar,link
import rspfile
import importlib
import os
import shutil
assembler = importlib.import_module('SCons.Tool.as')

def generate(env):
    cc.generate(env)
    cxx.generate(env)
    assembler.generate(env)
    ar.generate(env)
    link.generate(env)
    rspfile.link_by_rspfile(env)
    prefix = 'riscv64-unknown-elf-'
    compiler = os.environ.get('RAPTOR_CC')
    tool_suffix = ''
    if compiler:
        if not os.path.isabs(compiler):
            resolved = shutil.which(compiler)
            if resolved:
                compiler = resolved
        compiler = os.path.abspath(compiler)
        base = os.path.basename(compiler)
        idx = base.rfind('gcc')
        if idx < 0:
            raise ValueError("RAPTOR_CC must point to a gcc compiler: %s" % compiler)
        prefix = os.path.join(os.path.dirname(compiler), base[:idx])
        tool_suffix = base[idx + 3:]
        cc_cmd = compiler
    else:
        cc_cmd = prefix + 'gcc'
    env['CC'] = cc_cmd
    env['CXX'] = prefix + 'g++' + tool_suffix
    env['AS'] = cc_cmd
    env['AR'] = prefix + 'gcc-ar' + tool_suffix
    env['OBJDUMP'] = prefix + 'objdump' + tool_suffix
    env['OBJCOPY'] = prefix + 'objcopy' + tool_suffix
    env['NM'] = prefix + 'nm' + tool_suffix
    env['READELF'] = prefix + 'readelf' + tool_suffix
    env['PROGSUFFIX'] = '.elf'    
    
def exists(env):
    return True