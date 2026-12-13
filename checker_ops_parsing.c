#include "push_swap.h"

void    add_op(char  *op_str, t_list **ops)
{
    t_list    *op_node;

    if(!is_valid_op(op_str))
        error();
    op_node = ft_lstnew(op_str);
    if (!op_node)
    {
        ft_lstclear(ops, del);
        error();
    }
    ft_lstadd_back(ops, op_node);
}
char    *get_op()
{
    char    *op;
    char    *buf;

    buf = malloc(BUFFER_SIZE * sizeof(char));
    if (!buf)
        error();
    op = get_next_line(0);
    if (!op)
    {
        if (read(0, buf, BUFFER_SIZE) == 0)
        {
            free(buf);
            return (NULL);
        }
        else
            error();
    }
    return (op);
}
t_list    *ops_parser()
{
    t_list *ops;
    char    *op_str;

    ops = ft_lstnew(get_op());
    if (!ops)
        error();
    op_str = get_op();
    while (op_str)
    {
        add_op(op_str, &ops);
        op_str = get_op();
    }
    return (ops);
}
