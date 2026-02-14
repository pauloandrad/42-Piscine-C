/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 19:11:09 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/23 15:23:02 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && str[i + 1] != '\0')
		i++;
	return (i);
}

void	ft_putstr_non_printable(char *str)
{
	unsigned char	non_prtable;
	int		i;
	char	*base;

	base = "0123456789abcdef";
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] <= 31 || str[i] >= 127)
		{
			non_prtable = (unsigned char) str[i];
			write(1, "\\", 1);
			write(1, &base[non_prtable / 16], 1);
			write(1, &base[non_prtable % 16], 1);
		}
		else
		{
			write(1, &str[i], 1);
		}
		i++;
	}
}
