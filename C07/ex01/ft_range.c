/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 22:50:56 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/31 14:07:17 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*number;
	int	size;
	int	i;

	if (min >= max)
		return (NULL);
	size = max - min;
	number = (int *)malloc(size * sizeof(int));
	if (!number)
		return (NULL);
	i = 0;
	while (i < size)
	{
		number[i] = min;
		min++;
		i++;
	}
	return (number);
}
