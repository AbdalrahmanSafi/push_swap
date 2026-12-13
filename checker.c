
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

#include"push_swap.h"

// int main(int argc, char **argv)
// {
//     t_list  *stack_a;
//     t_list  *stack_b;
//     if(argc < 2)
//         exit(-1);
//     fill_stack(argc, argv);
// }
#include <stdio.h>
#include "push_swap.h"

int main(int argc, char **argv)
{
    int i;
    t_list *stack_a;

    if(argc < 2)
         exit(-1);
    stack_a = fill_stack_a(split_numerals(join_args(argc, argv)));
    // test parsing process!
}