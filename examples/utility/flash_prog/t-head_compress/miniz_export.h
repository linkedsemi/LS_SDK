/*
 * miniz_export.h stub for the flash_prog static build.
 *
 * Upstream miniz (locked at 77d0dce) does not ship this header: it is
 * normally generated into the CMake build directory by
 * generate_export_header(), or prepended as "#define MINIZ_EXPORT" by the
 * amalgamation script. For this static bare-metal build the export macro
 * must be empty, so provide the equivalent stub outside the miniz
 * submodule (which stays unmodified).
 */
#ifndef MINIZ_EXPORT_H_
#define MINIZ_EXPORT_H_

#ifndef MINIZ_EXPORT
#define MINIZ_EXPORT
#endif

#endif /* MINIZ_EXPORT_H_ */
