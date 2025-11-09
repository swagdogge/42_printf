/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: razimmer <razimmer@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 18:00:12 by razimmer          #+#    #+#             */
/*   Updated: 2025/10/26 14:56:16 by razimmer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_strlen(char *str);
int	ft_putchar(char c);
int	ft_handle_char(va_list elems);
int	ft_handle_string(va_list elems);

int	ft_put_b(long long num, char *base, int is_signed);
int	ft_put_ub(unsigned long num, char *base);
int	ft_handle_pointer(va_list elems);
int	ft_handle_percent(void);
int	conv_handler(char specifier, va_list elems);
int	ft_printf(const char *format, ...);

#endif 