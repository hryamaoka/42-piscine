/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/24 05:13:47 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/25 19:42:16 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	is_printable_char(char c)
{
	if (32 <= c && c <= 126)
		return (1);
	else
		return (0);
}

void	ft_putstr_non_printable(char *str)
{
	while (*str)
	{
		if (is_printable_char(*str))
		{
			ft_putchar(*str);
		}
		else
		{
			ft_putchar('\\');
			ft_putchar("0123456789abcdef"[((*str) >> 4) & 0x0F]);
			ft_putchar("0123456789abcdef"[(*str) & 0x0F]);
		}
		str++;
	}
}

// #include <stdio.h>

// int main (void)
// {
// 	ft_putstr_non_printable("Coucou\ntu vas bien ?");
// 	ft_putchar('\n');
// 	ft_putstr_non_printable("\\a\tb\nc\vd\fe\rf");
// 	ft_putchar('\n');
// 	printf("\\t = 09, \\n = 0a, \\v = 0b, \\f = 0c, \\r = 0d");
// 	ft_putstr_non_printable("");
// }
