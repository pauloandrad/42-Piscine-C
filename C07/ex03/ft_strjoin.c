/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:26:01 by pahenriq          #+#    #+#             */
/*   Updated: 2026/02/03 20:39:45 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str && str[i])
		i++;
	return (i);
}

void	include_join(char *sep, char *str, int *str_i)
{
	int	sep_i;

	sep_i = 0;
	while (sep[sep_i])
	{
		str[*str_i] = sep[sep_i];
		*str_i += 1;
		sep_i++;
	}
}

char	*ft_strjoin_base(int size, char **strs, char *sep, char *str)
{
	int	i;
	int	j;
	int	str_i;

	i = 0;
	str_i = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
			str[str_i++] = strs[i][j++];
		if (i < size - 1)
			include_join(sep, str, &str_i);
		i++;
	}
	str[str_i] = '\0';
	return (str);
}

int	get_total_len(int size, char **strs)
{
	int	i;
	int	j;
	int	total_len;

	i = 0;
	total_len = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
		{
			total_len++;
			j++;
		}
		i++;
	}
	return (total_len);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*str;
	int		total_len;

	if (size <= 0)
	{
		str = (char *)malloc(1);
		if (str)
			str[0] = '\0';
		return (str);
	}
	total_len = get_total_len(size, strs);
	str = (char *)malloc((total_len + (ft_strlen(sep) * (size - 1)) + 1)
			* sizeof(char));
	if (str == NULL)
		return (NULL);
	str = ft_strjoin_base(size, strs, sep, str);
	return (str);
}
