*This project has been created as part of the 42 curriculum by alegaspa.*

# get_next_line

## Description

`get_next_line` is a C function that returns one line at a time from a file descriptor. The goal of the project is to learn about static variables, buffered reading and careful memory management.

```c
char	*get_next_line(int fd);
```

| Situation | Return value |
|---|---|
| A line was read | The line, including its `\n` (except for a last line without one) |
| Nothing left to read | `NULL` |
| An error occurred | `NULL` |

The returned line is allocated with `malloc` and must be freed by the caller.

**Bonus part:** the function use a single static variable.

### Files

| Mandatory | Bonus | Content |
|---|---|---|
| `get_next_line.c` | `get_next_line_bonus.c` | Main function and reading logic |
| `get_next_line_utils.c` | `get_next_line_utils_bonus.c` | Helper functions |
| `get_next_line.h` | `get_next_line_bonus.h` | Prototypes and `BUFFER_SIZE` |

Allowed external functions: `read`, `malloc`, `free`.

## Instructions

### Compilation

`BUFFER_SIZE` sets the number of bytes requested by each call to `read`. It can be defined at compile time with `-D`.

Mandatory part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c
```

Bonus part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line_bonus.c get_next_line_utils_bonus.c main.c
```

`main.c` is your own test program; it is not part of the project.

### Tests

This is main can be use to compile and test the gnl project.

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int     main(void)
{
        int             fd;
        char    *line;

        fd = open("text.txt", O_RDONLY);
        while ((line = get_next_line(fd)) != NULL)
        {
                printf("%s", line);
                free(line);
        }
        free(line);
        close(fd);
        return (42);
}
```

## Algorithm

### Principle

A call to `read` does not stop at line boundaries: it may return part of a line, or several lines at once. The data read but not yet returned is therefore kept in a static "stash" between calls.

Each call follows three steps:

1. **Fill:** read chunks of `BUFFER_SIZE` bytes and append them to the stash until it contains a `\n`, or `read` reaches the end of the file.
2. **Extract:** copy the stash up to and including the first `\n` (or up to its end) into the line to return.
3. **Keep the rest:** replace the stash with the characters following that `\n`, and free the old one.

If `read` or `malloc` fails, the memory held for that file descriptor is freed, its pointer is reset to `NULL`, and the function returns `NULL`.

### Justification

- Reading stops as soon as a full line is available, so the whole file is never loaded in advance.
- It works with any positive `BUFFER_SIZE`, from 1 to large values.
- It needs no `lseek` and no global variable, both forbidden by the subject, and also works on standard input.

The trade-off: with a very small `BUFFER_SIZE` and a very long line, the stash is reallocated and copied many times, so the cost grows quadratically with the line length. This approach favours simplicity over speed in that case.

## Resources

- https://42-cursus.gitbook.io/guide/1-rank-01/get_next_line/open-and-read
- Peer learning
- Stackoverflow
- http://manpagesfr.free.fr/man/man2/read.2.html

### Use of AI

AI (Claude) was used to draft this README: its structure and the description of the algorithm. 
