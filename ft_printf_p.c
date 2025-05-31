#include "ft_printf.h"

int	ft_printf_p(void *p)
{
	int	len;

	if (p == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	len = ft_printf_xl((unsigned long)p, 'x');
	return (len + 2);
}
