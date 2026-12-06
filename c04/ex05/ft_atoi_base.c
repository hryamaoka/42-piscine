/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 23:57:05 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/26 05:03:16 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	valid_and_base_cnt(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (str[0] == '\0' || str[1] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (str[i] <= 32 || str[i] == 43 || str[i] == 45 || str[i] == 127)
			return (0);
		j = i + 1;
		while (str[j] != '\0')
		{
			if (str[i] == str[j])
				return (0);
			j++;
		}
		i++;
	}
	return (i);
}

int	find_in_base(char *base, char c)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	format_with_odd_negative_chk(char *str, int *ptr_i)
{
	int	i;
	int	negative_flag;

	i = 0;
	negative_flag = 1;
	while (('\t' <= str[i] && str[i] <= '\r') || ' ' == str[i])
		i++;
	while ('\0' != str[i] && ('+' == str[i] || '-' == str[i]))
	{
		if ('-' == str[i])
			negative_flag *= -1;
		i++;
	}
	*ptr_i = i;
	return (negative_flag);
}

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	sign;
	int	converted_value;
	int	base_len;
	int	base_pos;

	i = 0;
	converted_value = 0;
	base_len = valid_and_base_cnt(base);
	if (base_len > 1)
	{
		sign = format_with_odd_negative_chk(str, &i);
		base_pos = find_in_base(base, str[i]);
		while (base_pos != -1)
		{
			converted_value = (converted_value * base_len) + base_pos;
			i++;
			base_pos = find_in_base(base, str[i]);
		}
		return (converted_value *= sign);
	}
	return (0);
}

// #include <stdio.h>

// int	main(void)
// {
// 	printf("%d\n", ft_atoi_base("	+++++-1344", "0123456789"));
// 	printf("%d\n", ft_atoi_base("	     --101010", "01"));
// 	printf("%d\n", ft_atoi_base(" 	+---34", "0123456789abcdef"));
// }
