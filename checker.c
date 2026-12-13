
//checker specificatoins:
//1. takes unsorted stack a as an argument(needs to pass validation)
//  argument:
        // 1. valid integer number passed as an argument
        // 2. if no argument passed, checker do nothing exit()
// 2. checker read operations(push_swap stdout), each instruction followed
    // by '\n', till the end of the operatoins.
//3. the stack nodes' content must be sorted, also the stack b must be empty.
    // if yes it prints "OK"
    // else prints "KO"
    // followed by '\n'
    // *on the stdout
//4. in case of error, it must print "Error" as an output on the stderror
    // error examples
    // 1. invalid arguments"done"
    // 2. some args > int range
    // 3. duplicate args
    // 4. instruction doesn't exit, or incorrectly formatted

// intial implementation:
// 1. validtion step
// 2. comparing step
// 3. output layout

#include "push_swap.h"

static void	exe_swap_push(t_list **a, t_list **b, char *op)
{
	if (!ft_strncmp(op, "sa", 3))
		swap(a);
	else if (!ft_strncmp(op, "sb", 3))
		swap(b);
	else if (!ft_strncmp(op, "ss", 3))
	{
		swap(a);
		swap(b);
	}
	else if (!ft_strncmp(op, "pa", 3))
		push(b, a);
	else if (!ft_strncmp(op, "pb", 3))
		push(a, b);
    else 
        return ;
}

static void	exe_rotate(t_list **a, t_list **b, char *op)
{
	if (!ft_strncmp(op, "ra", 3))
		rotate(a);
	else if (!ft_strncmp(op, "rb", 3))
		rotate(b);
	else if (!ft_strncmp(op, "rr", 3))
	{
		rotate(a);
		rotate(b);
	}
	else if (!ft_strncmp(op, "rra", 4))
		reverse_rotate(a);
	else if (!ft_strncmp(op, "rrb", 4))
		reverse_rotate(b);
	else if (!ft_strncmp(op, "rrr", 4))
	{
		reverse_rotate(a);
		reverse_rotate(b);
    }
    else 
        return ;
}
static void	exe_operations(t_list **a, t_list **b, t_list *ops)
{
	while (ops)
	{
        exe_swap_push(a, b, ops->content);
        exe_rotate(a, b, ops->content);
		ops = ops->next;
	}
}
int main(int argc, char **argv)
{
    t_list *stack_a;
    t_list *stack_b;
    t_list *ops;

    if(argc < 2)
         exit(-1);
    stack_a = fill_stack_a(argc, argv);
    ops = ops_parser();
    exe_operations(&stack_a, &stack_b, ops);
    if(is_sorted(stack_a) && !ft_lstsize(stack_b))
        ft_putendl_fd("OK", 1);
    else 
        ft_putendl_fd("KO", 1);
}