*This project has been created as part of the 42 curriculum by idouiri, ael-hamr.*

## Description

`push_swap` is a sorting-algorithm project. You are given a stack of random, distinct integers (stack A) and an empty second stack (stack B), and a fixed set of stack operations: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`. The goal is to sort stack A in ascending order using only these operations, moving values back and forth between A and B as needed.
 
The real challenge isn't sorting itself, it's sorting in as few operations as possible. That constraint rules out naive approaches and pushes you toward designing a strategy: choosing how to split, rotate and push numbers so the total operation count stays low even as the input grows. We aimed to stay under 5500 operations for 500 random numbers.
 
The repository contains:
- `push_swap`: reads a list of integers and prints the sequence of operations that sorts them.
- `checker`: replays a sequence of operations against a stack and reports whether it ends up sorted.
- An online visualizer (see [Resources](#resources)) built to work out and debug sorting strategies by hand before implementing them in C.


### Operations
- `sa` (swap a): Swap the first two elements at the top of stack a. Do nothing if there is only one or no elements.
- `sb` (swap b): Swap the first two elements at the top of stack b. Do nothing if there is only one or no elements.
- `ss` : sa and sb at the same time.
- `pa` (push a): Take the first element at the top of b and put it at the top of a. Do nothing if b is empty.
- `pb` (push b): Take the first element at the top of a and put it at the top of b. Do nothing if a is empty.
- `ra` (rotate a): Shift up all elements of stack a by one. The first element becomes the last one.
- `rb` (rotate b): Shift up all elements of stack b by one. The first element becomes the last one.
- `rr` : ra and rb at the same time.
- `rra` (reverse rotate a): Shift down all elements of stack a by one. The last element becomes the first one.
- `rrb` (reverse rotate b): Shift down all elements of stack b by one. The last element becomes the first one.
- `rrr` : rra and rrb at the same time.

## What disorder is
Disorder is a number between 0 and 1 that says how far the input is from being sorted. 0 means already sorted, 1 means completely reversed, and a random shuffle is around 0.5. We calculate it by looking at every pair of numbers and counting the “wrong” ones.


## Instructions

### Compilation
```sh
make
```
builds `push_swap` at the root of the repository.

```sh
make bonus
```
builds `checker` at the root of the repository.

other make rules:
```sh
make clean  # cleans all object files
make fclean # cleans objects and executables
make re     # cleans and rebuilds
```
 
### Running push_swap
```sh
./push_swap "2 1 3 6 5 8"
# or
./push_swap 2 1 3 6 5 8
```
Prints the list of operations needed to sort the given numbers, one per line, to stdout. With no arguments, or with an already-sorted list, it prints nothing.
 
Passing anything that isn't a valid list of distinct integers (duplicates, non-numeric tokens, values outside `int` range) causes it to print `Error` to stderr and exit.

### Flags:
You can run `./push_swap` executable with these optional flags:
- `--bench`: Benchmark mode displays the disorder, strategy, and operation count.
- `--simple`: Forces the use of your O(n^2) algorithm.
- `--medium`: Forces the use of your O(n √ n) algorithm.
- `--complex`: Forces the use of your O(n log n) algorithm.
- `--adaptive`: (default) chooses the strategy based on the computed disorder.
 
### Checking a result
```sh
ARG="2 1 3 6 5 8"
./push_swap $ARG | ./checker $ARG
```
`checker` replays the operations produced by `push_swap` against the same starting stack and prints `OK` if stack A ends up sorted (and stack B empty), or `KO` otherwise.

## Resources
- [https://en.wikipedia.org/wiki/Pancake\_sorting](https://en.wikipedia.org/wiki/Pancake_sorting): A problem that is very similar to push\_swap in terms of that your only goal is to find the minimum number of ops.
- [https://medium.com/@ulysse.gks/push-swap-in-less-than-4200-operations-c292f034f6c0](https://medium.com/@ulysse.gks/push-swap-in-less-than-4200-operations-c292f034f6c0)
- [YT: Quicksort: Partitioning an array](https://youtu.be/MZaf_9IZCrc): Good and simple visualization of Lomuto partitioning.
- [YT: Time Complexity playlist](https://youtube.com/playlist?list=PLKEhaiVaGhXIBTDi4EKKQT7lomRtFqFSB&si=uiGN4vDQOYIb2nj7)

Try our **Push_swap Visualizer** online:
- [Our Push\_swap Visualizer](https://push-swap-visualizer.netlify.app)

## Algorithms Explanation

### Simple Sort O(n^2) 
- while A->size > 3:
    - Select the min number from stack A
    - calculate its rotations to the top
    - push it into the stack B
- If stack A has 3 numbers, sort them with `sort_3`
- Push all numbers back from stack B to stack A

#### Moves Complexity
- N: for finding the min
- N/2: rotations
- N: push back to a

O(N * N/2 + N) => O(N^2)

### Medium Sort  O(n √ n) 
- give every number in A it's rank 0 to n - 1
- range = chunk_size (n / sqrt(n))
    while (A-top exist)
        if (element rank) < range
            pb
        else ra 
- then retrieve all the elements from B by searching for the biggest elements in stack B and push it back to stack A
#### Moves Complexity
- 2n: push every element in b and retrieve it back to a
- 2n√n: skip elements that dosn't belong to the current range

2n + 2n√n => n√n

### Complex Sort O(n log n)
- For each `bit` , starting from the lowest one, we go through all of A. If the bit of the top number is 0, we push it to B. If it’s 1, we rotate A to leave it there. When we’ve been through everything, we push all of B back to A. After the last bit, A is sorted.
- repeat from bit 0 to max_bits -1
    - repeat for n times:
        - if element top of A rank first bit == 0 (top & 1)
            pb
        - else 
            ra
        - then retrieve all the elements to a
#### Moves Complexity
- N: number of elements in the stack
- log N: Number of bits iterations is about log n each time

N × log N  => N log N

### Optimizations
Smart Directions:
```
calculate_rotations_up(stack, node):
	if node->index <= floor(stack->size / 2): return index;
	else: return stack->size - node->index
```
Compression Rules:
```
sa, sa | sb, sb => cancel both
pa + pb | pb + pa =>> cancel both
ra + rb => replace with rr
rra + rrb => replace with rrr
sa + sb => replace with ss
ra + pb + rra => sa + pb
rb + pa + rrb => sb + pa
```
- For fast min or max selection we sort all the nodes in an array using regular Quicksort and then we can find the minimum value at index `0` and the maximum value at index `size - 1`.

### AI Usage:
- AI was used to quickly generate a web app visualizer using this prompt:
**Prompt**:
```prompt
I want a web app that will help me visualize push_swap by manually pressing buttons to perform push_swap's commands untill I the strategy to go with. I want the app to provide functionality of generating random numbers of n lengths that are distinct, and I want it to keep a log of the actions I performed that can be cleared, the app should also allow for custom numbers input that should be validated to see if any numbers are repeated. make it simple app with smooth animations to visualize the rotation, swapping and pushing
```
![push swap visulaizer by claude](https://push-swap-visualizer.netlify.app/screenshot.png)
- Better understanding of big O notation

## Learners Contributions
Each Learner suggests ideas and helped in the final Decisions and Code improvments.
### idouiri
- operations
- Simple Sort
- Compression
- to_sorted_array
- Rotations Calculations
- Vibe Coding a visulaizer
> This project helped me understand lots of sorting algorithms, I implemented many of them to solve push_swap (including: turk, quicksort, and some custom algorithms that were either broken or worked very poorly), although they didn't survive our final decisions I learned a lot from them.
### ael-hamr
- Project Structure
- Input Parsing
- Bench
- Medium Sort
- Complex Sort
- Bonus Checker
> As my friend said above, this project helped us discover a lot of sorting techniques, especially since it was our first time working with a stack instead of an array. It made learning really fun: we figured out how to take the same concepts we use with arrays and translate them into push_swap stack operations. The project also introduced us to Big O notation, which is a fascinating subject. We learned a lot from it, and we'll keep learning from it in the future.
