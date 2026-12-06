/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hyamaoka <hyamaoka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/27 13:28:13 by hyamaoka          #+#    #+#             */
/*   Updated: 2024/02/27 20:10:33 by hyamaoka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int	count_substrs(char *str, char *charset)
{
	int	i;
	int	cnt;

	cnt = 0;
	i = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && is_separator(str[i], charset))
			i++;
		if (str[i] != '\0')
			cnt++;
		while (str[i] != '\0' && !is_separator(str[i], charset))
			i++;
	}
	return (cnt);
}

int	substr_length(char *str, char *charset)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && !is_separator(str[i], charset))
		i++;
	return (i);
}

char	*extract_substrs(char *str, char *charset)
{
	int		substr_len;
	int		i;
	char	*substr;

	i = 0;
	substr_len = substr_length(str, charset);
	substr = (char *)malloc(sizeof(char) * (substr_len + 1));
	while (i < substr_len)
	{
		substr[i] = str[i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}

char	**ft_split(char *str, char *charset)
{
	char	**strings;
	int		i;

	i = 0;
	strings = (char **)malloc(sizeof(char *)
			* (count_substrs(str, charset) + 1));
	while (*str != '\0')
	{
		while (*str != '\0' && is_separator(*str, charset))
			str++;
		if (*str != '\0')
		{
			strings[i] = extract_substrs(str, charset);
			i++;
		}
		while (*str && !is_separator(*str, charset))
			str++;
	}
	strings[i] = 0;
	return (strings);
}

// #include <stdio.h>
// int	main(int argc, char **argv)
// {
// 	int		i;
// 	char	**splitted_strs;
// 	(void)	argc;
// 	splitted_strs = ft_split(argv[1], argv[2]);
// 	i = 0;
// 	while (splitted_strs[i])
// 	{
// 		printf("%s\n", splitted_strs[i]);
// 		i++;
// 	}
// }
