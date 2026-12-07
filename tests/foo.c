#include <stdio.h>

/* Include a bogus .interp section in libfoo.so (NIXPKGS-98).
   Borrowed from Glibc. */

/* The creation of bogus .interp will create program header PT_INTERP
   which will fail the test in QNX */
#ifndef __QNX__
const char __invoke_dynamic_linker__[] __attribute__ ((section (".interp"))) = "/foo/bar";
#endif

int bar();

int foo()
{
    printf("This is foo()!\n");
    return 12 + bar();
}
