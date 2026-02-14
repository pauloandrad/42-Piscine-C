/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 22:25:24 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/29 19:33:06 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr_recursive_base(long nb, char *base, int divider)
{
	int	mol;

	mol = nb % divider;
	nb /= divider;
	if (nb > 0)
		ft_putnbr_recursive_base(nb, base, divider);
	write(1, &base[mol], 1);
}

int	ft_has_unique_chars(char *base)
{
	int	i;
	int	j;
	int	occurrence;

	i = 0;
	j = 0;
	occurrence = 0;
	while (base[i] != '\0')
	{
		while (base[j] != '\0')
		{
			if (base[i] == base[j])
				occurrence++;
			j++;
		}
		if (occurrence > 1)
			return (0);
		occurrence = 0;
		j = 0;
		i++;
	}
	return (1);
}

int	ft_is_valid_base(char *base, int len)
{
	int	i;

	if (len <= 1)
		return (0);
	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == '-' || base[i] == '+')
			return (0);
		i++;
	}
	if (!ft_has_unique_chars(base))
		return (0);
	return (1);
}

int	ft_strlen(char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
		i++;
	return (i);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long	n;
	int		len;

	n = (long) nbr;
	len = ft_strlen(base);
	if (!ft_is_valid_base(base, len))
		return ;
	if (n < 0)
	{
		n = -n;
		write(1, "-", 1);
	}
	ft_putnbr_recursive_base(n, base, len);
}
