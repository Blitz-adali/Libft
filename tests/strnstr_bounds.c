/* Run with -fsanitize=address,undefined; link ft_strnstr.c. */
#include "libft.h"
#include <assert.h>

int main(void)
{
    char bytes[3] = {'a', 'b', 'c'};

    assert(ft_strnstr(bytes, "d", sizeof(bytes)) == NULL);
    assert(ft_strnstr(bytes, "bc", sizeof(bytes)) == bytes + 1);
    assert(ft_strnstr(bytes, "bcd", sizeof(bytes)) == NULL);
    assert(ft_strnstr(NULL, "a", 0) == NULL);
    assert(ft_strnstr(bytes, "", 0) == bytes);
    return (0);
}
