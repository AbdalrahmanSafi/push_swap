#include "push_swap.h"

void    error()
{
    ft_putendl_fd("Error", 2);
    exit(-1);
}
void    filling_faild(char  **numerals, t_list **head)
{
    free_splitted_args(numerals);
    ft_lstclear(head, del);
    error();
}
int is_in_range(char    *numeral)
{
    char    *str;
    int i;

    if (ft_strlen(numeral) > 11)
        return (0);
    str = ft_itoa(ft_atoi(numeral));
    if(!str)
        error();
    if (!ft_strncmp(str, numeral, 12))
        i = 1;
    else 
        i = 0;
    free(str);
    return (i);
}
int is_duplicate(char **numerals)
{
    int i;
    int j;

    i = 0;
    while(numerals[i])
    {
        j = i + 1;
        while (numerals[j])
        {
            if (!ft_strncmp(numerals[i], numerals[j], 12))
                return (0);
            j++;
        }
        i++;
    }
    return (1);
}
int    is_valid_op(char    *str)
{
    int i;

    i = 0;
    const char ops[11][4] = {"rra", "rrb", "rrr", "ra", "rb", "rr", "pa", "pb","sa", "sp", "ss"};
    if (ft_strlen(str) > 3)
        return (0);
    while (i < 11)
    {
        // comparing length could be a hidden bug
        if (ft_strncmp(ops[i], str, 4) != 0)
            return (0);
        i++;
    }
    return (1);
}

