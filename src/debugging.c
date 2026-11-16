#include "push_swap.h"
#include <stdio.h>

void debug_print_stacks(t_stack *a, t_stack *b)
{
	t_node	*curr_a = (a != NULL) ? a->top : NULL;
	t_node	*curr_b = (b != NULL) ? b->top : NULL;

	size_t	size_a = (a != NULL) ? a->size : 0;
	size_t	size_b = (b != NULL) ? b->size : 0;
	size_t	max_size = (size_a > size_b) ? size_a : size_b;

	int	top_a = (a->top != NULL) ? a->top->value : 0;
	int	top_b = (b->top != NULL) ? b->top->value : 0;
	int	bottom_a = (a->bottom != NULL) ? a->bottom->value : 0;
	int	bottom_b = (b->bottom != NULL) ? b->bottom->value : 0;

	printf("\n=================================\n");
	printf(" Stack A [T:%d|B:%d] |  Stack B [T:%d|B:%d] \n", top_a, bottom_a, top_b, bottom_b);
	printf("----------------+----------------\n");

	for (size_t i = 0; i < max_size; i++)
	{
		// Print Stack A's node or empty space
		if (i < size_a && curr_a != NULL)
		{
			printf("i:%zu(%d<-)%d(->%d) ",curr_a->curr_index, curr_a->prev->value, curr_a->value, curr_a->next->value);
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
			printf("i:%zu(%d<-)%d(->%d)",curr_b->curr_index, curr_b->prev->value, curr_b->value, curr_b->next->value);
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

