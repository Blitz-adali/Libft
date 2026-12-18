/* Link ft_lstmap.c, ft_lstclear.c, ft_lstdelone.c, ft_lstadd_back.c,
   and ft_lstlast.c. This fixture replaces ft_lstnew to fail on node two. */
#include "libft.h"
#include <assert.h>

static int node_calls;
static int mapped;
static int deleted;

t_list *ft_lstnew(void *content)
{
    t_list *node;
    if (++node_calls == 2)
        return (NULL);
    node = malloc(sizeof(*node));
    assert(node != NULL);
    node->content = content;
    node->next = NULL;
    return (node);
}

static void *copy(void *value)
{
    int *result;
    result = malloc(sizeof(*result));
    assert(result != NULL);
    *result = *(int *)value;
    mapped++;
    return (result);
}

static void destroy(void *value)
{
    deleted++;
    free(value);
}

int main(void)
{
    int a = 1;
    int b = 2;
    t_list second = {&b, NULL};
    t_list first = {&a, &second};

    assert(ft_lstmap(&first, copy, destroy) == NULL);
    assert(mapped == 2 && deleted == mapped);
    assert(first.next == &second && a == 1 && b == 2);
    return (0);
}
