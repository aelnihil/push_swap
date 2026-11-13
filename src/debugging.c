#include "push_swap.h"
#include <stdio.h>

void debug_print_stacks(t_stack *a, t_stack *b)
{
	t_node	*curr_a = (a != NULL) ? a->top : NULL;
	t_node	*curr_b = (b != NULL) ? b->top : NULL;

	size_t	size_a = (a != NULL) ? a->size : 0;
	size_t	size_b = (b != NULL) ? b->size : 0;
	size_t	max_size = (size_a > size_b) ? size_a : size_b;

	printf("\n=================================\n");
	printf("    Stack A     |    Stack B     \n");
	printf("----------------+----------------\n");

	for (size_t i = 0; i < max_size; i++)
	{
		// Print Stack A's node or empty space
		if (i < size_a && curr_a != NULL)
		{
			printf("%15d ", curr_a->value);
			curr_a = curr_a->next;
		}
		else
		{
			printf("                ");
		}

		printf("| ");

		// Print Stack B's node or empty space
		if (i < size_b && curr_b != NULL)
		{
			printf("%-15d", curr_b->value);
			curr_b = curr_b->next;
		}
		else
		{
			printf("               ");
		}

		printf("\n");
	}

	printf("----------------+----------------\n");
	printf(" Size: %8zu | Size: %8zu \n", size_a, size_b);
	printf("=================================\n\n");
}

