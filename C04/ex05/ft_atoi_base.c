/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 18:03:42 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/29 21:24:42 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	get_base_position(char str, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (str == base[i])
			return (i);
		i++;
	}
	return (-1);
}

int	has_unique_chars(char *base)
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

int	is_valid_base(char *base, int len)
{
	int	i;

	if (len <= 1)
		return (0);
	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == '-' || base[i] == '+' || base[i] == ' ')
			return (0);
		i++;
	}
	if (!has_unique_chars(base))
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

int	ft_atoi_base(char *str, char *base)
{
	int	sign;
	int	num;
	int	i;

	sign = 1;
	num = 0;
	i = 0;
	if (!is_valid_base(base, ft_strlen(base)))
		return (0);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] != '\0')
	{
		if (get_base_position(str[i], base) == -1)
			break ;
		num = (num * ft_strlen(base)) + get_base_position(str[i], base);
		i++;
	}
	return (sign * num);
}
