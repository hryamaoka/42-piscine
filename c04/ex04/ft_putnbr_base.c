/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 22:17:42 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/26 04:59:39 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	is_valid(char *str)
{
	int	len;
	int	i;
	int	j;

	len = ft_strlen(str);
	i = 0;
	if (str[0] == '\0' || len == 1)
		return (0);
	while (str[i] != '\0')
	{
		if (str[i] <= 32 || str[i] == 43 || str[i] == 45 || str[i] == 127)
			return (0);
		j = i + 1;
		while (j < len)
		{
			if (str[i] == str[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		len;
	long	n;

	n = (long)nbr;
	len = ft_strlen(base);
	if (is_valid(base))
	{
		if (n < 0)
		{
			ft_putchar('-');
			n *= -1;
		}
		if (n < len)
			ft_putchar(base[n]);
		if (n >= len)
		{
			ft_putnbr_base(n / len, base);
			ft_putnbr_base(n % len, base);
		}
	}
}

// #include <stdio.h>
// int		main(void)
// {
// 	ft_putnbr_base(-11, "01");
// 	printf("\n");
// 	ft_putnbr_base(34, "poneyvif");
// 	printf("\n");
// 	ft_putnbr_base(54432, "0123456789");
// 	printf("\n");
// 	ft_putnbr_base(34, "0123456789abcdef");
// }
