#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		len;

	va_start(arg, format);
	len = 0;
	if (write(1, 0, 0))
		return (-1);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			len += ft_conversion(*format, arg);
			format++;
		}
		else
		{
			write(1, format, 1);
			format++;
			len++;
		}
	}
	va_end(arg);
	return (len);
}
