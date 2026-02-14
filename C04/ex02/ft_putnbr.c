/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 13:56:52 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/22 20:50:05 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include	<unistd.h>

void	ft_putnbr_recursive(long nb)
{
	int	mol;

	mol = nb % 10;
	nb /= 10;
	if (nb > 0)
		ft_putnbr_recursive(nb);
	mol += 48;
	write(1, &mol, 1);
}

void	ft_putnbr(int nb)
{
	long	n;

	n = (long) nb;
	if (n < 0)
	{
		n *= -1;
		write(1, "-", 1);
	}
	ft_putnbr_recursive(n);
}
