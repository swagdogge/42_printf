/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_strings.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 17:58:47 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/24 18:08:21 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_handle_char(va_list elems)
{
	char	c;

	c = (char) va_arg(elems, int);
	return (write(1, &c, 1));
}

int	ft_handle_string(va_list elems)
{
	char	*ptr;
	int		count;

	count = 0;
	ptr = va_arg(elems, char *);
	if (!ptr)
		return (write(1, "(null)", 6));
	while (*ptr)
	{
		count += write(1, ptr, 1);
		ptr++;
	}
	return (count);
}
