/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/16 21:49:21 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/20 01:24:51 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	cnt;

	i = 0;
	cnt = 0;
	if ('\0' == *to_find)
		return (str);
	while ('\0' != str[cnt])
	{
		while ('\0' != str[i + cnt] && str[i + cnt] == to_find[i])
		{
			i++;
		}
		if ('\0' == to_find[i])
			return (&str[cnt]);
		cnt++;
		i = 0;
	}
	return (0);
}
