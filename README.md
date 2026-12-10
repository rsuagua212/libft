*This project has been created as part of the 42 curriculum by rsuagua.*

# libft

Create your own library! This is a collection of useful functions for the 42 curriculum.

## Description

This project involves coding a C library that will include numerous general purpose functions (e.g. memory, string and lists manipulation) for the 42 curriculum.

## The library

### Part 1 - libc functions

> __*Knowing how is useful. Knowing why is powerful.* - someone, probably__

obs.: The character classification functions (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii` and `ft_isprint`) must return `1` if it falls into the tested class, `0` if not.

| Function | Description | Return |
|---|---|---|
| `ft_isalpha` | Checks whether `c` is an alphabetic character. | See obs. above. |
| `ft_isdigit` | Checks whether `c` is a digit. | See obs. above. |
| `ft_isalnum` | Checks whether `c` is an alphanumeric character. | See obs. above. |
| `ft_isascii` | Checks whether `c` is an ASCII character. | See obs. above. |
| `ft_isprint` | Checks whether `c` is a printable character. | See obs. above. |
| `ft_memcpy` | Copies `n` bytes from memory area pointed to by `s` to memory area pointed to by `d`. The memory areas must not overlap.<br>Use `ft_memmove` if the memory areas do overlap. | Returns a pointer to the memory area `d`. |
| `ft_memmove` | Similar to `ft_memcpy`, except it accounts for overlapped memory. | Same as `ft_memcpy`. |
| `ft_memcmp` | Compares the first `n` bytes (each interpreted as `unsigned char`) of the memory areas `s1` and `s2`. | Returns the difference between the first different byte of `s1` and `s2`.<br>Returns `0` if the first `n` bytes of `s1` and `s2` are equal. |
| `ft_memchr` | Locates the first occurrence of `c` in the initial `n` bytes of the memory area pointed to by `s`.<br>Both `c` and the bytes of the memory area pointed to by `s` are interpreted as `unsigned char`. | Returns a pointer to the first instance of `c` in the memory area pointed to by `s`, within the first `n` bytes;<br>Returns `NULL` if `c` is not found. |
| `ft_memset` | Fills the first `n` bytes of the memory area pointed to by `a` with the constant byte `c`. | Returns a pointer to the memory area `a`. |
| `ft_strlcpy` | Copies a string pointed to by `src` into a string at the buffer pointed to by `dst`.<br>A byte for the `'\0'` must be included in `dsize`. | Returns the length of `src` as if truncation didn't happen. |
| `ft_strlcat` | Concatenates the string pointed to by `src` after the string pointed to by `dst` (overwriting its null byte).<br>A byte for the `'\0'` must be included in `dsize`. | Returns the length of `src` plus the initial length of `dst`;<br>If `'\0'` is not found in the first `dsize` bytes of `dst`, the length of the `dst` string is considered to be `dsize` and the destination string will not be `'\0'` terminated. |
| `ft_strdup` | Creates a new string which is a duplicate of the string `s`. Memory for the new string is obtained with `malloc()`, and can be freed with `free()`. | Returns the duplicate string on success;<br>Returns `NULL` if allocation fails. |
| `ft_strnstr` | Locates the first occurrence of the null-terminated string `little` in the string `big`, where not more than `len` characters are searched. | If `little` is an empty string, `big` is returned;<br>if `little` occurs nowhere in the first `len` characters of `big`, `NULL` is returned;<br>otherwise a pointer to the first character of the first occurrence of `little` in `big` is returned. |
| `ft_strchr` | Locates the first occurrence of `c` (converted to a `char`) in the string pointed to by `s`. <br>The `'\0'` is considered to be part of the string. | Returns a pointer to the first occurrence of `c` in the string;<br>Returns `NULL` if `c` does not occur in the string. |
| `ft_strrchr` | Locates the last occurrence of character `c` (converted to a `char`) in the string pointed to by `s`.<br>The `'\0'` is considered to be part of the string. | Returns a pointer to the last occurrence of the character `c` in the string `s`;<br>Returns `NULL` if `c` does not occur in `s`. |
| `ft_strncmp` | Compares at most the first `n` bytes of two strings or until a `'\0'` is reached, whichever comes first. | Same as `ft_memcmp`.  |
| `ft_strlen` | Counts the number of bytes of the given string. | Returns the number of bytes of the given string. |
| `ft_bzero` | Writes zeros (`'\0'`) to the memory starting at the location pointed to by `a`. | `void`. |
| `ft_tolower` | Converts uppercase letters to lowercase. | Returns the lowercase character.<br>If `c` is not an uppercase letter, it returns `c` as is. |
| `ft_toupper` | Converts lowercase letters to uppercase. | Returns the uppercase character.<br>If `c` is not a lowercase letter, it returns `c` as is. |
| `ft_calloc` | Allocates memory for an array of `n` elements of `size` bytes each and returns a pointer to the allocated memory.<br>The memory is set to zero. | Returns a pointer to the allocated memory, which is suitably aligned for any type that fits into the requested `size` or less;<br>If allocation fails or there's a integer overflow, returns `NULL`.<br>If `n` or `size` is 0, it returns a unique pointer value that can later be passed to `free()` Or `NULL`. |
| `ft_atoi` | Converts the initial portion of the string pointed to by `nptr` to `int`.<br>It does not detect errors and it does not check for overflows. | Returns the converted value;<br>Returns `0` if there's not a digit in the beginning of the string or after an initial whitespace and/or a single optional sign;<br>Undefined behaviour if the result doesn't fit in an `int`. |

### Part 2 - Additional functions

| Function | Description | Return |
|---|---|---|
| `ft_substr` | Allocates memory using `malloc()` and returns a substring from the string `s`.<br>The substring starts at index `start` and has a maximum length of `len`. | Returns the substring;<br>Returns `NULL` on error. |
| `ft_strjoin` | Allocates memory using `malloc()` and returns a new string, which is the result of concatenating `s1` and `s2`. | Returns the new string;<br>Returns `NULL` on error. |
| `ft_strtrim` | Allocates memory using `malloc()` and returns a copy of `s1` with characters from `set` removed from the beginning and the end. | Returns the trimmed string;<br>Returns `NULL` on error. |
| `ft_split` | Allocates memory using `malloc()` and returns an array of strings obtained by splitting `s` using the character `c` as a delimiter.<br>Each string in the returned array is allocated independently, the array of pointers itself is also allocated dynamically.<br>The returned array must be `NULL` terminated. | Returns the array of new strings resulting from the split;<br>If any allocation fails, returns `NULL`; <br>If there's already allocated memory, it is freed with `free()`, starting with the strings, and then freeing the array itself. |
| `ft_itoa` | Allocates memory using `malloc()` and returns a string representing the integer received as an argument. Negative numbers must be handled. | Returns the string representing the integer;<br>Returns `NULL` on error. |
| `ft_strmapi` | Applies the function `f` to each character of the string `s`, passing its index as the first argument and the character itself as the second.<br>A new string is created using `malloc()` to store the results from the successive applications of `f`. | Returns the string created from the successive applications of `f`;<br>Returns `NULL` if the allocation fails. |
| `ft_striteri` | Applies the function `f` to each character of the string passed as argument, passing its index as the first argument.<br>Each character is passed by address to `f` so it can be modified if necessary. | `void`. |
| `ft_putchar_fd` | Outputs the character `c` to the specified file descriptor `fd`. | `void`. |
| `ft_putstr_fd` | Outputs the string `s` to the specified file descriptor `fd`. | `void`. |
| `ft_putendl_fd` | Outputs the string `s` to the specified file descriptor `fd` followed by a newline. | `void`. |
| `ft_putnbr_fd` | Outputs the integer `n` to the specified file descriptor `fd`. | `void`. |

### Part 3 - Linked List

| Function | Description | Return |
|---|---|---|
| `ft_lstnew` | Allocates memory using `malloc()` and returns a new node. The `content` member variable is initialized with the given parameter `content`.<br>The variable `next` is initialized to `NULL`. | Returns a pointer to the new node;<br>Returns `NULL` if allocation fails. |
| `ft_lstadd_front` | Adds the node `new` at the beginning of the list. | `void`. |
| `ft_lstsize` | Counts the number of nodes in the list. | Returns the number of nodes in the list. |
| `ft_lstlast` | Finds the last node of the list. | Returns the last node of the list.<br>Returns `NULL` if the list is empty. |
| `ft_lstadd_back` | Adds the node `new` at the end of the list. | `void`. |
| `ft_lstdelone` | Takes a node as parameter and frees its content using the function `del`. Frees the node itself. | `void`. |
| `ft_lstclear` | Deletes and frees the given node and all its successors, using the function `del` and `free()`. Finally, sets the pointer to the list to `NULL`. | `void`. |
| `ft_lstiter` | Iterates through the list `lst` and applies the function `f` to the content of each node. | `void`. |
| `ft_lstmap` | Iterates through the list `lst`, applies the function `f` to each node's content, and creates a new list resulting from the successive applications of the function `f`.<br>The `del` function is used to delete the content of a node if needed. | Returns the new list;<br>Returns `NULL` on error. |

## Instructions

### Requirements

- `cc`, `make`, `ar`.

### Compilation

```sh
make          # builds libft.a at the root of the repository
```

### Usage

```sh
cc -Wall -Wextra -Werror -I path/to/libft/ path/to/main.c path/to/libft.a -o path/to/program
```

### Cleaning

```sh
make clean    # removes object files
make fclean   # removes object files and libft.a
make re       # rebuilds from scratch
```

## How it works

### Project structure


```
libft/
├── README.md
├── Makefile
├── libft.h
└── ft_*.c
```

### Key decisions

- Part 1 functions are not `NULL` protected because I decided to implement them as they are in `libc`.
- Part 2 and Part 3 functions are all `NULL` protected.

## Resources

- `man 3 <function>` for every Part 1 function
- `man ar`
- [Program Library HowTo](https://tldp.org/HOWTO/Program-Library-HOWTO/index.html)
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html)
