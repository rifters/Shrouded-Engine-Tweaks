// Compatibility shim for cross-compiling with clang-cl + xwin: the xwin CRT does not
// provide __movsb (an MSVC intrinsic), which MinHook's trampoline.c uses to copy
// instructions. Provide it as a plain byte copy; the compiler optimises the loop.
// Only needed for the cross build (MSVC's CRT supplies __movsb natively).
#include <stddef.h>
void __movsb(unsigned char* dst, const unsigned char* src, size_t n) {
    while (n--) *dst++ = *src++;
}
