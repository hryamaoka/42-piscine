/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/10 23:21:38 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/11 21:55:36 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	rush(int x, int y);

int	ft_atoi(const char *str)
{
	int	i;
	int	result;

	i = 0;
	result = 0;
	while ('\0' != str[i])
	{		
		if ('0' == str[i] && 0 == i)
		{
			return (-1);
		}
		else if ('0' <= str[i] && str[i] <= '9')
		{
			result *= 10;
			result += str[i] - '0';
			i++;
		}
		else
			return (-1);
	}
	return (result);
}

int	ft_validation(int value1, int value2)
{
	if (0 >= value1 || 0 >= value2)
	{
		return (-1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int	x;
	int	y;

	if (3 != argc)
	{
		write(1, "Command-line args error: 2 positive integers required\n", 54);
		return (-1);
	}
	x = ft_atoi(argv[1]);
	y = ft_atoi(argv[2]);
	if (ft_validation(x, y))
	{
		write(1, "Invalid value: Accepts positive integers only\n", 46);
		return (-1);
	}
	rush(x, y);
	return (0);
}
