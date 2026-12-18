/* cc -Wall -Wextra -Werror -I. tests/substr_overflow.c ft_substr.c -o /tmp/substr-test */
#include "libft.h"
#include <assert.h>
#include <stdint.h>
#include <string.h>

int main(void)
{
    char *p;

    p = ft_substr("hello", 1, SIZE_MAX);
    assert(p != NULL && strcmp(p, "ello") == 0);
    free(p);
    p = ft_substr("hello", 20, SIZE_MAX);
    assert(p != NULL && strcmp(p, "") == 0);
    free(p);
    p = ft_substr("hello", 1, 2);
    assert(p != NULL && strcmp(p, "el") == 0);
    free(p);
    return (0);
}
