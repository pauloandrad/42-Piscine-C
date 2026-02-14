/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 17:07:55 by pahenriq          #+#    #+#             */
/*   Updated: 2026/02/04 23:57:54 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
int	ft_sqrt(int nb)
{
	long	i;

	if (nb < 0)
		return (0);
	i = 0;
	while (i * i != nb)
	{
		if (i > nb)
			return (0);
		i++;
	}
	return (i);
}

int main (void)
{
	int test = ft_sqrt(2147483647);
	printf("%d", test);
	return 0;
}
