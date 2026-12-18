/* cc -Wall -Wextra -Werror -I. tests/calloc_overflow.c ft_calloc.c -o /tmp/calloc-test */
#include "libft.h"
#include <assert.h>
#include <stdint.h>

int main(void)
{
    unsigned char *p;
    size_t i;

    assert(ft_calloc(SIZE_MAX / 2 + 1, 2) == NULL);
    p = ft_calloc(8, 4);
    assert(p != NULL);
    for (i = 0; i < 32; ++i)
        assert(p[i] == 0);
    free(p);
    p = ft_calloc(0, 8);
    free(p);
    return (0);
}
