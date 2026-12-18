/* Run with -fsanitize=address,undefined; link ft_strlcat.c and ft_strlen.c. */
#include "libft.h"
#include <assert.h>
#include <string.h>

int main(void)
{
    char dst[3] = {'a', 'b', 'c'};
    char out[6] = "ab";

    assert(ft_strlcat(dst, "xy", sizeof(dst)) == 5);
    assert(memcmp(dst, "abc", 3) == 0);
    assert(ft_strlcat(NULL, "xy", 0) == 2);
    assert(ft_strlcat(out, "cdef", sizeof(out)) == 6);
    assert(strcmp(out, "abcde") == 0);
    return (0);
}
