/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_putb.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 18:41:39 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/24 18:43:22 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_b(long long num, char *base, int is_signed)
{
	int		baselen;
	int		count;

	count = 0;
	baselen = ft_strlen(base);
	if (is_signed && num < 0)
	{
		count += write(1, "-", 1);
		num = -num;
	}
	if (num >= baselen)
		count += ft_put_b(num / baselen, base, 0);
	count += write (1, &base[num % baselen], 1);
	return (count);
}

int	ft_put_ub(unsigned long num, char *base)
{
	int		baselen;
	int		count;

	count = 0;
	baselen = ft_strlen(base);
	if (num >= (unsigned long)baselen)
		count += ft_put_ub(num / baselen, base);
	count += write (1, &base[num % baselen], 1);
	return (count);
}

int	ft_handle_pointer(va_list elems)
{
	int				c;
	unsigned long	addr;
	void			*ptr;

	c = 0;
	ptr = va_arg(elems, void *);
	addr = (unsigned long)ptr;
	if (addr == 0)
		c += write(1, "(nil)", 5);
	else
	{
		c += write(1, "0x", 2);
		c += ft_put_ub((unsigned long)addr, "0123456789abcdef");
	}
	return (c);
}
