_This project has been created as part of the 42 curriculum by ael-hamr_

## Descripiton 
**Libft** is a custom C library developed as part of the 1337 Common Core curriculum. It reimplements standard C library functions and introduces additional utilities for memory manipulation, string handling, character checking, and linked list management. The project strengthens understanding of pointers, memory allocation, data structures.

## Instruction 

Inside the the cloned folder Compile the library using Make:

```bash
cd <folder-name> 
make
```
This generates the static library `libft.a`.

To remove object files:
```bash
make clean
```
To remove all generated files:
```bash
make fclean
```
To recompile the library:
```bash
make re
```
## Usage
create a file to use the functions
``` bash
touch example.c
```

Include the library header in your C source file:
```c
#include "libft.h"
```
start using the functions:
```c 
void main(void)
{
	ft_putstr_fd("hello world",1);
}
```

Compile your program with the library:
```bash
cc main.c -I. ./libft.a -o program
```
## Resources 
-	[understand how memmove works](https://www.fromdev.com/2025/08/how-memmove-handles-overlapping-memory-regions.html)
-	[Tow's complement](https://medium.com/@reachraktim/why-do-we-need-twos-complement-51b5df66086f)
-	[makefile](https://www.youtube.com/live/GExnnTaBELk?si=IKcJAvxm8o80oeds)
-	[static vs dynamic library](https://medium.com/@abhishekjainindore24/static-library-vs-dynamic-library-understanding-the-differences-26e47cac93b6)

## AI usage
AI was used only to clarify some C programming concepts and assist with testing the library's functions.
