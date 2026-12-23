# ft_printf

Rebuilding C’s `printf` with variadic arguments and format string parsing.

Conversions: `%c` `%s` `%p` `%d` `%i` `%u` `%x` `%X` `%%`.

## Usage

```sh
git clone https://github.com/0xseljarida/ft_printf.git && cd ft_printf
make
```

Create `main.c`:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! %d%%\n", "world", 100);
    return (0);
}
```

Compile and run:

```sh
cc -Wall -Wextra -Werror main.c libftprintf.a -o demo
./demo
```
