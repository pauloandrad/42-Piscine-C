/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 02:34:03 by pahenriq          #+#    #+#             */
/*   Updated: 2026/02/05 03:39:23 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	has_splitter(char *str, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (*str == charset[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strdup_until_splitter(char *src, char *charset, int *j)
{
	char	*copy;
	int		i;

	i = 0;
	while (src[i] && !has_splitter(&src[i], charset))
		i++;
	copy = malloc(i * sizeof(char) + 1);
	i = 0;
	while (src[i] && !has_splitter(&src[i], charset))
	{
		copy[i] = src[i];
		if (src[i + 1])
			*j = *j + 1;
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	**ft_split(char *str, char *charset)
{
	char	**str_list;
	int		i;
	int		j;
	int		len;

	if (!str)
		return (NULL);
	len = ft_strlen(str);
	str_list = malloc(sizeof(char *) * len);
	if (!str_list)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		if (!has_splitter(&str[i], charset))
		{
			str_list[j++] = ft_strdup_until_splitter(&str[i], charset, &i);
			if (!str_list)
				return (NULL);
		}
		i++;
	}
	str_list[j] = NULL;
	return (str_list);
}
