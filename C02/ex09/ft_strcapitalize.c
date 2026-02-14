/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 17:44:22 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/20 19:37:50 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_alpha_numeric(char str)
{
	if ((str >= 'a' && str <= 'z')
		|| (str >= 'A' && str <= 'Z')
		|| (str >= '0' && str <= '9'))
	{
		return (1);
	}
	return (0);
}

int	ft_is_alpha(char str)
{
	if ((str >= 'a' && str <= 'z'))
		return (1);
	return (0);
}

char	*ft_strlowcase(char *str)
{
	int	i;
	int	decimal_converter;

	decimal_converter = 'a' - 'A';
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] = str[i] + decimal_converter;
		}
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	decimal_converter;

	decimal_converter = 'a' - 'A';
	i = 0;
	ft_strlowcase(str);
	while (str[i] != '\0')
	{
		if (i == 0 && ft_is_alpha(str[i]))
			str[i] = str[i] - decimal_converter;
		else if (!ft_is_alpha_numeric(str[i]) && ft_is_alpha(str[i + 1]))
			str[i + 1] = str[i + 1] - decimal_converter;
		i++;
	}
	return (str);
}
