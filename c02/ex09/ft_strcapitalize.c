/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/15 22:40:56 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/16 21:41:36 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while ('\0' != str[i])
	{
		if ('A' <= str[i] && str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	is_first_alpha_char;

	i = 0;
	is_first_alpha_char = 1;
	ft_strlowcase(str);
	while ('\0' != str[i])
	{
		if ('a' <= str[i] && str[i] <= 'z')
		{
			if (1 == is_first_alpha_char)
			{
				str[i] -= 32;
				is_first_alpha_char = 0;
			}
		}
		else if ('0' <= str[i] && str[i] <= '9')
			is_first_alpha_char = 0;
		else
			is_first_alpha_char = 1;
		i++;
	}
	return (str);
}
