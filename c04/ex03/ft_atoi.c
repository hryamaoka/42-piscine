/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/20 06:11:43 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/20 09:24:26 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	rectifying(char *str, int *ptr_i)
{
	int	i;
	int	cnt;

	i = 0;
	cnt = 1;
	while (('\t' <= str[i] && str[i] <= '\r') || ' ' == str[i])
		i++;
	while ('\0' != str[i] && ('+' == str[i] || '-' == str[i]))
	{
		if ('-' == str[i])
			cnt *= -1;
		i++;
	}
	*ptr_i = i;
	return (cnt);
}

int	ft_atoi(char *str)
{
	int	con_pos;
	int	sign;
	int	result;

	result = 0;
	sign = rectifying(str, &con_pos);
	while ('\0' != str[con_pos] && '0' <= str[con_pos] && str[con_pos] <= '9')
	{
		result *= 10;
		result += str[con_pos] - '0';
		con_pos++;
	}
	result *= sign;
	return (result);
}
