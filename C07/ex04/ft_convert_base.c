/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 19:22:03 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/31 14:09:50 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	has_unique_chars(char *base);
int	get_base_position(char str, char *base);
int	is_valid_base(char *base);
int	ft_strlen(char *str);

int	ft_atoi_base(char *str, char *base)
{
	int	position;
	int	sign;
	int	num;
	int	i;

	sign = 1;
	num = 0;
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i])
	{
		position = get_base_position(str[i], base);
		if (position == -1)
			break ;
		num = (num) * ft_strlen(base) + position;
		i++;
	}
	return (sign * num);
}

void	ft_nbr_base(char **nbr_base, char *base, long nbr, int *i)
{
	int	mol;
	int	base_len;

	base_len = ft_strlen(base);
	if (nbr < 0 && *i == 0)
	{
		nbr *= -1;
		nbr_base[0][*i] = '-';
		*i = *i + 1;
	}
	mol = nbr % base_len;
	nbr /= base_len;
	if (nbr > 0)
		ft_nbr_base(nbr_base, base, nbr, i);
	nbr_base[0][*i] = base[mol];
	*i = *i + 1;
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		from_nbr;
	char	*nbr_base;
	long	num;
	int		i;

	i = 0;
	if (!(is_valid_base(base_from) && is_valid_base(base_to)))
		return (NULL);
	nbr_base = (char *)malloc((ft_strlen(nbr) * sizeof(char)) + 1);
	from_nbr = ft_atoi_base(nbr, base_from);
	num = (long)from_nbr;
	ft_nbr_base(&nbr_base, base_to, from_nbr, &i);
	nbr_base[i] = '\0';
	return (nbr_base);
}
