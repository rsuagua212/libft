<div align="center">

# libft

**A from-scratch reimplementation of core C standard library functions, plus extra string, memory and linked-list utilities.**

![Language](https://img.shields.io/badge/language-C-00599C?logo=c&logoColor=white)
![Standard](https://img.shields.io/badge/flags--Wall%20--Wextra%20--Werror-informational)
![Functions](https://img.shields.io/badge/functions-43-success)
![School](https://img.shields.io/badge/42-Lisboa-black)

</div>

---

## About

`libft` is the first project of the 42 common core. The goal is simple to state and humbling to do: **rebuild a chunk of `libc` by hand**, without using the standard library, and package it as a static library (`libft.a`) to reuse in every project that follows.

Writing these functions from the ground up means dealing directly with things the standard library usually hides:

- **Raw memory** — byte-by-byte copying, overlapping buffers (`memmove`), zero-initialised allocation with overflow checks (`calloc`).
- **Pointer arithmetic and C strings** — null terminators, size-bounded copies (`strlcpy` / `strlcat`), substring search.
- **Dynamic allocation and ownership** — every function that allocates returns `NULL` on failure and leaks nothing, including partial failures (e.g. `ft_split` frees everything it built if one allocation fails).
- **Function pointers** — higher-order helpers like `ft_strmapi`, `ft_striteri` and `ft_lstmap`.
- **Data structures** — a generic singly linked list (`t_list`) holding `void *` content.
- **Build tooling** — a `Makefile` that only recompiles what changed and archives objects with `ar`.

All code follows the 42 **Norm** (strict style rules: max 25 lines per function, max 4 parameters, no `for` loops, etc.) and compiles cleanly with `-Wall -Wextra -Werror`.

## Quick start

```sh
git clone https://github.com/rsuagua212/libft.git
cd libft
make            # produces libft.a
```

Use it in your own program:

```c
#include "libft.h"

int	main(void)
{
	char	**words;
	char	*joined;
	int		i;

	words = ft_split("hello   from   libft", ' ');
	joined = ft_strjoin(words[0], words[2]);
	ft_putendl_fd(joined, 1);          // hellolibft
	ft_putnbr_fd(ft_atoi("  -42"), 1); // -42
	ft_putchar_fd('\n', 1);
	i = 0;
	while (words[i])
		free(words[i++]);
	free(words);
	free(joined);
	return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c -I path/to/libft -L path/to/libft -lft -o demo
./demo
```

### Make targets

| Command       | Effect                                      |
|---------------|---------------------------------------------|
| `make`        | Build `libft.a`                             |
| `make clean`  | Remove object files                         |
| `make fclean` | Remove object files and `libft.a`           |
| `make re`     | Rebuild everything from scratch             |

## What's inside

### Part 1 — `libc` reimplementations

Same prototypes and behaviour as their standard counterparts (see `man 3 <name>`).

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha` · `ft_isdigit` · `ft_isalnum` · `ft_isascii` · `ft_isprint` |
| Character conversion | `ft_toupper` · `ft_tolower` |
| Strings | `ft_strlen` · `ft_strlcpy` · `ft_strlcat` · `ft_strchr` · `ft_strrchr` · `ft_strncmp` · `ft_strnstr` · `ft_strdup` |
| Memory | `ft_memset` · `ft_bzero` · `ft_memcpy` · `ft_memmove` · `ft_memchr` · `ft_memcmp` · `ft_calloc` |
| Conversion | `ft_atoi` |

### Part 2 — Additional utilities

Functions that are not in `libc` (or differ from it) but come in handy constantly.

| Function | What it does |
|---|---|
| `ft_substr(s, start, len)` | Allocates and returns a substring of `s`. |
| `ft_strjoin(s1, s2)` | Allocates and returns the concatenation of `s1` and `s2`. |
| `ft_strtrim(s1, set)` | Removes any characters in `set` from both ends of `s1`. |
| `ft_split(s, c)` | Splits `s` on delimiter `c` into a `NULL`-terminated array of strings. |
| `ft_itoa(n)` | Converts an `int` to a newly allocated string (handles `INT_MIN`). |
| `ft_strmapi(s, f)` | Builds a new string by applying `f(index, char)` to each character. |
| `ft_striteri(s, f)` | Applies `f(index, &char)` to each character in place. |
| `ft_putchar_fd` · `ft_putstr_fd` · `ft_putendl_fd` · `ft_putnbr_fd` | Write a char / string / line / integer to a file descriptor. |

### Part 3 — Linked list

A generic singly linked list:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | What it does |
|---|---|
| `ft_lstnew` | Creates a new node holding `content`. |
| `ft_lstadd_front` / `ft_lstadd_back` | Inserts a node at the start / end of the list. |
| `ft_lstsize` | Counts the nodes. |
| `ft_lstlast` | Returns the last node. |
| `ft_lstdelone` | Frees one node (content freed via `del`). |
| `ft_lstclear` | Frees a node and all its successors, then sets the list to `NULL`. |
| `ft_lstiter` | Applies `f` to every node's content. |
| `ft_lstmap` | Builds a new list by applying `f` to every node's content, cleaning up on failure. |

## Design notes

- **Part 1 mirrors `libc` exactly**, including its lack of `NULL` checks — passing `NULL` to `ft_strlen` crashes just like `strlen` would. This keeps behaviour predictable and drop-in compatible.
- **Parts 2 and 3 are `NULL`-safe**: they return `NULL` (or do nothing) when given invalid input, since they have no standard behaviour to match.
- **No leaks on failure**: allocating functions release any memory they already acquired before returning `NULL`.
- **`ft_calloc` guards against overflow** of `n * size` before allocating.

## Project structure

```
libft/
├── Makefile     # builds libft.a
├── libft.h      # all prototypes and the t_list type
└── ft_*.c       # one function per file
```

## Resources

- `man 3 <function>` for every Part 1 function
- [Program Library HOWTO](https://tldp.org/HOWTO/Program-Library-HOWTO/index.html)
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html)

---

<div align="center">
Made by <a href="https://github.com/rsuagua212">rsuagua</a> as part of the 42 Lisboa curriculum.
</div>
