#include "push_swap.h"

static char     *join_free(char *vault, char *arg)
{
        char    *joined;
        char    *temp;

        if (!vault)
                return (ft_strdup(arg));
        
        temp = ft_strjoin(vault, " ");
        joined = ft_strjoin(temp, arg);
        free(vault);
        free(temp);
        return (joined);
}
void    free_splitted_args(char **args)
{
    int i;

    i = 0;
    while(args[i])
        free(args[i++]);
    free(args);
}

char    *join_args(int  argc, char  **argv)
{
    int i;
    char    *joined_args;

    i = 1;
    joined_args = NULL;
    while (i < argc)
    {
        joined_args = join_free(joined_args, argv[i]);
        if (!joined_args)
            error();
        i++;
    }
    return (joined_args);
}
char  **split_numerals(char *str)
{
    char    **numerals;
    int i;

    numerals = ft_split(str, ' ');
    if (!numerals)
        error();
    i = 0;
    while(numerals[i])
    {
        if(!(is_all_digits(numerals[i]) && is_in_range(numerals[i])))
        {
            free_splitted_args(numerals);
            error();
        }
        i++;
    }
        if(is_duplicate(numerals))
            {
                free_splitted_args(numerals);
                error();
            }
    return(numerals);
}

t_list  *fill_stack_a(int argc, char **argv)
{
    t_list *stack_a;
    t_list *temp;
    char **numerals;
    char *joind_args;  
    int i;

    i = 0;
    joind_args = join_args(argc, argv);
    numerals = split_numerals(joind_args);
    stack_a = ft_lstnew((void *)(intptr_t)ft_atoi(numerals[i++]));
    if (!stack_a)
        filling_faild(numerals, NULL);
    while (numerals[i])
    {
        temp = ft_lstnew(numerals[i]);
        if(!temp)
            filling_faild(numerals, &stack_a);
        ft_lstadd_back(&stack_a, temp);
        i++;
    }
    free(joind_args);
    free_splitted_args(numerals);
    return (stack_a);
}