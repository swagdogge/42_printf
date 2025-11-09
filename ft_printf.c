/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 16:01:19 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/26 15:18:22 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handle_percent(void)
{
	return (write(1, "%", 1));
}

int	conv_handler(char specifier, va_list elems)
{
	if (specifier == 'c')
		return (ft_handle_char(elems));
	else if (specifier == 's')
		return (ft_handle_string(elems));
	else if (specifier == 'p')
		return (ft_handle_pointer(elems));
	else if (specifier == 'd')
		return (ft_put_b(va_arg(elems, int), "0123456789", 1));
	else if (specifier == 'i')
		return (ft_put_b(va_arg(elems, int), "0123456789", 1));
	else if (specifier == 'u')
		return (ft_put_b(va_arg(elems, unsigned int), "0123456789", 0));
	else if (specifier == 'x')
		return (ft_put_b(va_arg(elems, unsigned int), "0123456789abcdef", 0));
	else if (specifier == 'X')
		return (ft_put_b(va_arg(elems, unsigned int), "0123456789ABCDEF", 0));
	else if (specifier == '%')
		return (ft_handle_percent());
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list			elems;
	unsigned int	printed;

	printed = 0;
	va_start(elems, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1))
		{
			format++;
			printed += conv_handler(*format, elems);
		}
		else
			printed += ft_putchar(*format);
		format++;
	}
	va_end(elems);
	return (printed);
}

// #include <stdio.h> 

// int main(void)
// {
//     char        c = 'A';
//     char        *str = "Hello, world!";
//     int         d = -1234;
//     int         i = 5678;
//     unsigned int u = 4294967295; // max for 32-bit unsigned int
//     void        *ptr = str;

//     // --- %c ---
//     printf("LIB  : %c\n", c);
//     ft_printf("FTPF : %c\n\n", c);

//     // --- %s ---
//     printf("LIB  : %s\n", str);
//     ft_printf("FTPF : %s\n\n", str);

//     // --- %p ---
//     printf("LIB  : %p\n", ptr);
//     ft_printf("FTPF : %p\n\n", ptr);

//     // --- %d ---
//     printf("LIB  : %d\n", d);
//     ft_printf("FTPF : %d\n\n", d);

//     // --- %i ---
//     printf("LIB  : %i\n", i);
//     ft_printf("FTPF : %i\n\n", i);

//     // --- %u ---
//     printf("LIB  : %u\n", u);
//     ft_printf("FTPF : %u\n\n", u);

//     // --- %x ---
//     printf("LIB  : %x\n", 3735928559u);  // 0xDEADBEEF
//     ft_printf("FTPF : %x\n\n", 3735928559u);

//     // --- %X ---
//     printf("LIB  : %X\n", 3735928559u);
//     ft_printf("FTPF : %X\n\n", 3735928559u);

//     // --- %% ---
//     printf("LIB  : %%\n");
//     ft_printf("FTPF : %%\n\n");
//     return (0);
// }

// int main(void)
// {
//     char        c = 'A';
//     char        *str = "Hello, world!";
//     int         d = -1234;
//     unsigned int u = 4294967295; // max for 32-bit unsigned int
//     void        *ptr = str;
// 	int i = 0;
// 	int e = 1232133;

// //string

// 	i = 0;
// 	i =	printf("%s\n", str);
// 	printf("%i\n", i);
// 	i = 0;
// 	i = ft_printf("%s\n", str);
// 	printf("%i\n", i);

// //int

// 	i = 0;
// 	i =	printf("%i %d\n", d, e);
// 	printf("%i\n", i);
// 	i = 0;
// 	i = ft_printf("%i %d\n", d, e);
// 	printf("%i\n", i);

// 	i = 0;
// 	i =	printf("%u\n", u);
// 	printf("%i\n", i);
// 	i = 0;
// 	i = ft_printf("%u\n", u);
// 	printf("%i\n", i);

// 	i = 0;
// 	i =	printf("%p\n", ptr);
// 	printf("%i\n", i);
// 	i = 0;
// 	i = ft_printf("%p\n", ptr);
// 	printf("%i\n", i);

// 	i = 0;
// 	i =	printf("%x %X\n", d);
// 	printf("%i\n", i);
// 	i = 0;
// 	i = ft_printf("%x %X\n", d);
// 	printf("%i\n", i);

// 	i = 0;
// 	i =	printf("LI: 100%%\n", str, str);
// 	printf("%i\n", i);
// 	i = 0;
// 	i = ft_printf("FT: 100%%\n", str, str);
// 	printf("%i\n", i);

//     return (0);
// }