*This project has been created as part of the 42 curriculum by dakuznet.*

# Libft

## Description

Libft is a static C library reimplementing a set of standard libc functions and providing additional utilities for use in subsequent 42 projects. It is a learning project from School 42 core curriculum, made in accordance with the subject "Libft: You very first own library", version 19.2. The project is written in C, contains no global variables, and is compiled with `cc -Wall -Wextra -Werror`. The archive `libft.a` is built with `ar`.

### Library overview

The library comprises three parts:

#### Part 1 - Libc functions

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_atoi` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |

Notes:
- The character classification functions return `1` if the character matches the tested class and `0` otherwise.
- `ft_calloc` returns a unique pointer that can be passed to `free()` when `nmemb` or `size` is `0`.
- `ft_calloc` and `ft_strdup` use `malloc`.

#### Part 2 - Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Allocates and returns a substring of a string, starting at a given index with a maximum length. |
| `ft_strjoin` | Allocates and returns a new string resulting from the concatenation of two strings. |
| `ft_strtrim` | Allocates and returns a copy of a string with the characters of a given set removed from the beginning and the end. |
| `ft_split` | Allocates and returns a `NULL`-terminated array of strings obtained by splitting a string with a delimiter character. |
| `ft_itoa` | Allocates and returns a string representing an integer (negative numbers handled). |
| `ft_strmapi` | Applies a function to each character of a string (with its index) and returns a new string of the results. |
| `ft_striteri` | Applies a function to each character of a string (with its index), passing the character by address so it can be modified. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

#### Part 3 - Linked list
The functions in this part are operating on the `t_list` structure declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node with the given content; `next` is set to `NULL`. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstsize` | Counts the number of nodes in the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstdelone` | Frees a node's content with `del`, then frees the node itself (not the next one). |
| `ft_lstclear` | Deletes and frees a node and all its successors, then sets the list pointer to `NULL`. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Applies a function to each node's content and builds a new list from the results (uses `del` to clean up on failure). |

## Instructions

Compile the library from the root of the repository:

```sh
make
```

| Rule | Action |
|---|---|
| `make` / `make all` | Builds `libft.a`. |
| `make clean` | Removes object files. |
| `make fclean` | Removes object files and `libft.a`. |
| `make re` | Rebuilds the library from scratch. |

To use the library, include `libft.h` and link against `libft.a`:

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```

**Testing against the standard library functions:** Some functions ( `strlcpy`, `strlcat`, `bzero`) are not included by default in glibc. To test these functions from the project against the system ones on Linux, include `<bsd/string.h>` in a test file and compile with `-lbsd`.

## Resources

- Manual pages (section 3) of the reimplemented functions, e.g. `man 3 strlen`
- The 42 Norm: <https://github.com/42School/norminette>
- GNU C Library manual: <https://www.gnu.org/software/libc/manual/>
- Makefile Tutorial by Example: <https://makefiletutorial.com/>
- Francinette, the testing program: <https://github.com/WaRtr0/francinette-image>

**Use of AI:** AI was used to help with the understanding of the test cases from Francinette (written in C++), and to check the grammar and the formatting of this README.