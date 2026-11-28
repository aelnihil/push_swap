*This project has been created as part of the 42 curriculum by idouiri, ael-hamr.*

## Description

## Instructions

## Resources
- [https://en.wikipedia.org/wiki/Pancake\_sorting](https://en.wikipedia.org/wiki/Pancake_sorting): A problem that is very similar to push\_swap in terms of that your only goal is to find the minimum number of ops.
- [https://medium.com/@ulysse.gks/push-swap-in-less-than-4200-operations-c292f034f6c0](https://medium.com/@ulysse.gks/push-swap-in-less-than-4200-operations-c292f034f6c0)
- [YT: Quicksort: Partitioning an array](https://youtu.be/MZaf_9IZCrc): Good and simple visualization of Lomuto partitioning.

Try our **Push_swap Visualizer** online:
- [Launch Our Push\_swap Visualizer](https://push-swap-visualizer.netlify.app)

## Algorithms Explanation

We represent each operation in an ENUM to speed up comparisions.

### Selection Sort

- Select the min number and the second min number.
- `min->next` == `second` ? min = second; find next second min; repeat :
	- rotate till second is at the top;
	- push to stack b;
	- move min to the bottom; then push back to a;
	- min = second; find next second min; repeat untill min == max;
- finally: rotate untill the minimum is the new top

#### Other Algo
- Select the min number and push it into the stack B
- If stack A has 3 numbers, sort them with `sort_3`
- Push all numbers from stack B to stack A

### Turk Sort

steps:
- push the first two nodes to stack B
- set min targets to all nodes in stack A pointing to stack B
- calculate the cheapest move to push to b
- perform the move
- if stack A has 3 nodes, sort\_3(stack\_a),

```
sort_3(stack):
	if stack->top > stack->bottom:
		rotate_stack(stack)

	if stack->top > stack->top->next:
		swap_stack(stack)
	if stack->top->next > stack->bottom:
		swap_stack(stack)
		rotate_stack(stack)
	# else the stack is sorted in max 2 steps
```

```
// get target from b to a
get_target_max(n, stack_a):
	found_a_target? = 0;
	foreach node in stack:
		if node > n:
			if found_a_target && node < n->target:
				n->target = node
			else if !found_a_target
				n->target = node
				found_a_target = 1;
	if !found_a_target:
		n->target = get_stack_min(stack)
```

```
// get target from a to b
get_target_min(n, stack_b):
	found_a_target? = 0;
	foreach node in stack_b:
		if node < n:
			if found_a_target && node > n->target:
				n->target = node
			else if !found_a_target
				n->target = node
				found_a_target = 1;
	if !found_a_target:
		n->target = get_stack_max(stack);
```

```
calculate_rotations_up(stack, node):
	index = get_node_index(stack, node)

	if index < ceil(stack->size / 2): return index;
	else: return stack->size - index
```

```
get_node_up_rotation(stack, node):
	index = get_node_index(stack, node)
	if index < ceil(stack->size / 2): &rotate # <- function
	else: &reverse_rotate
```
```
calculate_rotations_down(stack, node):
	index = get_node_index(stack, node)
	if index > floor(stack->size / 2): return index + 1
	else: return stack->size - index - 1
```
```
get_node_down_rotatation():
	index = get_node_index(stack, node)

	if index > floor(stack->size / 2): &rotate # <- function
	else: &reverse_rotate
```

```
when calculating the cost for a + b, we should check the direction of both, if both had the same rotation type we cancel min(a, b) + abs(a - b)
Normalize Operations (Compression):
	if pa, pb | pb, pa -> remove both
	if ra, rb -> replace with rr
	if rra, rrb -> replace with rrr
	if sa, sb -> replace with ss
	if sa, sa || sb, sb -> remove one
```

### AI Usage:
**Prompt**:
```prompt
I want a web app that will help me visualize push_swap by manually pressing buttons to perform push_swap's commands untill I the strategy to go with. I want the app to provide functionality of generating random numbers of n lengths that are distinct, and I want it to keep a log of the actions I performed that can be cleared, the app should also allow for custom numbers input that should be validated to see if any numbers are repeated. make it simple app with smooth animations to visualize the rotation, swapping and pushing
```
![push swap visulaizer by claude](https://push-swap-visualizer.netlify.app/screenshot.png)
