# Description

This project aims to replicate some of the most useful functions from the standard C library **Libc,** along with many other useful functions that are capable of many different useful tasks, access to these highly useful functions should make C programming a bit less tedious.
The final product of this project will be a personal “custom” C library **libft**.

## Function Categories

Below is an overview of the different categories of functions included in **libft.**

### Standard **Libc** functions

This is a subset of **libc** functions that has been reimplemented to replicate the same prototypes and behaviors as the originals, strictly adhering to their definitions in the man pages. The only difference is their names, which are prefixed with '**ft_**'. For example, **strlen** becomes **ft_strlen**

### Additional functions

These functions are either not included in **libc**, or exist in a different form.

### Linked-list manipulation functions

These functions are able to manipulate linked lists. They were implemented using the following structure, declared as follows:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;
```

The members of the `t_list` struct are:

- `content`: The data contained in the node. Using `void *` allows it to store any data type.
- `next`: The address of the next node, or `NULL` if the current node is the last one.

# Instructions

To use **libft**, the user must clone the project’s repository to their machine, this should include all the **.c** source files, the header file **libft.h**, and the **Makefile**.

All compilation is done using **CC** with the flags **-Wall -Wextra -Werror**. 

*Make sure **CC** is installed on your machine, alternatively you change the value of **`$(CC)`** inside the **Makefile** to your desired compiler*

```makefile
NAME = libft.a
CC = <YOUR COMPILER>
CFLAGS = -Wall -Wextra -Werror
```

## Make rules:

- **make**, **make all**, or **make** **libft.a** : compile all the necessary sources into the archive **libft.a** which is then placed in the root directory.
- **make clean** : removes all the **.o** object files from the **root** directory.
- **make fclean** : removes all the created files except the source files (i.e. all **.o** object files as well as **.a** libraries/archives).
- **make re** : removes all the created files just like **make fclean**, and then recompiles the library **libft.a** just like **make all**.

# Detailed Library Description

## Standard **Libc** functions

**The following functions were rewritten without relying on external functions:**

- **isalpha** : checks for an alphabetic character; it is equivalent to `(isupper(c) || islower(c))`.
- **isdigit** : checks for a digit (`0` through `9`).
- **isalnum** : checks for an alphanumeric character; it is equivalent to `(isalpha(c) || isdigit(c))`.
- **isascii** : checks whether `c` is a 7-bit unsigned char value that fits into the **ASCII** character set.
- **isprint**: checks for any printable character including space.
- **strlen** : calculates the length of the string pointed to by `s`, excluding the terminating null byte `('\0')` and returns the number of bytes in the string pointed to by `s`.
- **memset** : fills the first `n` bytes of the memory area pointed to by `s` with the constant byte `c` and returns a pointer to the memory area `s`.
- **bzero** : erases the data in the `n` bytes of the memory starting at the location pointed to by `s`, by writing zeros (bytes containing `‘\0’`) to that area.
- **memcpy** : copies `n` bytes from memory area `src` to memory area `dest` and returns a pointer to `dest`. The memory areas must not overlap (use `ft_memmove()` if the memory areas do overlap).
- **memmove** : copies `n` bytes from memory area `src` to memory area `dest` and returns a pointer to `dest`. The memory areas may overlap: copying takes place **as though** the bytes in `src` are first copied into a temporary array that does not overlap `src` or `dest`, and the bytes are then copied from the temporary array to `dest`.
- **strlcpy** : copies up to `size - 1` characters from the **NUL-terminated** string `src` to `dst`, **NUL-terminating** the result, and returns the total length of the string it tried to create (i.e. length of `src`).
- **toupper** : if `c` is a lowercase letter, `ft_toupper()` returns its uppercase equivalent. Otherwise, it returns c.
- **tolower** : if `c` is an uppercase letter, `ft_tolower()` returns its lowercase equivalent. Otherwise, it returns c.
- **strchr** : returns a pointer to the first occurrence of the character `c` in the string `s`.
- **strrchr** : returns a pointer to the last occurrence of the character `c` in the string `s`.
- **strncmp** : compares only the first (at most) `n` bytes of `s1` and `s2` using unsigned characters returning an integer indicating the result of the comparison, as follows:
    - `0`, if `s1` and `s2` are equal;
	- a negative value if `s1` is less than `s2`;
	- a positive value if `s1` is greater than `s2`.
- **memchr** : scans the initial `n` bytes of the memory area pointed to by `s` for the first instance of `c`. Both `c` and the bytes of the memory area pointed to by `s` are interpreted as `unsigned char` returning a pointer to the matching byte or `NULL` if the character does not occur in the given memory area.
- **memcmp** : compares the first `n` bytes (each interpreted as `unsigned char`) of the memory areas `s1` and `s2` and returns an integer less than, equal to, or greater than zero if the first `n` bytes of `s1` is found, respectively, to be less than, to match, or be greater than the first `n` bytes of `s2`.
- **strnstr** : locates the first occurrence of the **Nul-terminated** string `little` in the string `big`, where not more than `len` characters are searched. Characters that appear after a `‘\0’` character are not searched. If `little` is an empty string, `big` is returned; if `little` occurs nowhere in `big`, `NULL` is returned; otherwise a pointer to the first character of the first occurrence of `little` is returned.
- **atoi** : converts the initial portion of the string pointed to by `nptr` to `int` returning the converted value or `0` on error.
- **calloc** : allocates memory for an array of `nmemb` elements of `size` bytes each and returns a pointer to the allocated memory. The memory is set to zero. If nmemb or size is `0`, then `calloc()` returns either `NULL`, or a unique pointer value that can later be successfully passed to `free()`. If the multiplication of `nmemb` and `size` would result in integer overflow, then `calloc()` returns an error. *(uses `malloc()`)*.
- **strdup** : returns a pointer to a new string which is a duplicate of the string `s`. Memory for the new string is obtained with `malloc()`, and can be freed with `free()`. *(uses `malloc()`)*.
- **strlcat** : appends the **NUL-terminated** string `src` to the end of `dst`.  It will append at most `size - strlen(dst) - 1` bytes, **NUL-terminating** the result.

*Since for me it was one of the trickiest functions in this project, a link to further documentation and a more detailed description of **ft_strlcat()** have been added to the **Resources** section of this document*

## Part 2 - Additional functions

- **ft_substr :** Allocates memory (using `malloc(3)`) and returns a substring from the string `s`. The substring starts at index `start` and has a maximum length of `len`. **Returns** the substring or `NULL` if the allocation fails.
- **ft_strjoin :** Allocates memory (using `malloc(3)`) and returns a new string, which is the result of concatenating `s1` and `s2`. **Returns** the new string or `NULL` if the allocation fails.
- **ft_strtrim :** Allocates memory (using `malloc(3)`) and returns a copy of `s1` with characters from `set` removed from the beginning and the end. **Returns** the trimmed string or `NULL` if the allocation fails.
- **ft_split :** Allocates memory (using `malloc(3)`) and returns an array of strings obtained by splitting `s` using the character `c` as a delimiter. The array must end with a `NULL` pointer. **Returns** the array of new strings resulting from the split. `NULL` if the allocation fails.
- **ft_itoa :**  Allocates memory (using malloc(3)) and returns a string representing the integer received as an argument. Negative numbers must be handled. **Returns** the string representing the integer. `NULL` if the allocation fails.
- **ft_strmapi :** Applies the function ***`f`*** to each character of the string `s`, passing its index as the first argument and the character itself as the second. A new string is created (using `malloc(3)`) to store the results from the successive applications of ***`f`***.
- **ft_striteri :** Applies the function ***`f`*** to each character of the string passed as an argument, passing its index as the first argument. Each character is passed by address to ***`f`*** so it can be modified if necessary.
- **ft_putchar_fd :** Outputs the character `c` to the specified file descriptor.
- **ft_putstr_fd :**  Outputs the string `s` to the specified file descriptor.
- **ft_putendl_fd :** Outputs the string `s` to the specified file descriptor followed by a newline.
- **ft_putnbr_fd :** Outputs the integer `n` to the specified file descriptor.

## Linked-list manipulation functions

- **ft_lstnew** : Allocates memory (using `malloc(3)`) and returns a new node. The `content` member variable is initialized with the given parameter `content`. The variable `next` is initialized to `NULL`. **Returns** A pointer to the new node.
- **ft_lstadd_front** : Adds the node `new` at the beginning of the list.
- **ft_lstsize** : Counts the number of nodes in the list. **Returns** the length of the list.
- **ft_lstlast** : **Returns** the last node of the list.
- **ft_lstadd_back** : Adds the node ’new’ at the end of the list.
- **ft_lstdelone** : Takes a node as parameter and frees its content using the function ***`del`***. Frees the node itself but does **NOT** free the next node.
- **ft_lstclear** : Deletes and frees the given node and all its successors, using the function ***`del`*** and `free(3)`. Finally, sets the pointer to the list to `NULL`.
- **ft_lstiter** : Iterates through the list `lst` and applies the function ***`f`*** to the content of each node.
- **ft_lstmap** : Iterates through the list `lst`, applies the function ***`f`*** to each node’s content, and creates a new list resulting from the successive applications of the function ***`f`***. The ***`del`*** function is used to delete the content of a node if needed. **Returns** the new list or `NULL` if the allocation fails.

# Resources

[Further documentation: ft_strlcat(🐱);](https://www.notion.so/ft_strlcat-2b52fa34620c801784e1dd7d4bbc8f97?pvs=21)

[International Organization for Standardization & International Electrotechnical Commission. (2018). Programming languages — C (ISO/IEC 9899:2017 draft, N2310) (Working draft)](https://www.open-std.org/jtc1/sc22/wg14/www/docs/n2310.pdf)

[OpenBSD libc Source Code Directory](https://cvsweb.openbsd.org/cgi-bin/cvsweb/src/lib/libc/#dirlist)

[IBM i 7.6 Standard C Library Functions Table](https://www.ibm.com/docs/en/i/7.6.0?topic=extensions-standard-c-library-functions-table-by-name)

[Static Functions (GNU C Language Manual)](https://www.gnu.org/software/c-intro-and-ref/manual/html_node/Static-Functions.html#:~:text=22.1.,foo%20(void)%20%7B%20%E2%80%A6%20%7D)

[Video Tutorial: Include Guards](https://www.youtube.com/watch?v=45545FsQ0IA)

[Video Tutorial: Linked Lists](https://www.youtube.com/watch?v=mkZYMKwKkvI)
