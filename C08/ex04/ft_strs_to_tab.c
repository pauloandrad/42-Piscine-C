/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 19:20:55 by pahenriq          #+#    #+#             */
/*   Updated: 2026/02/02 21:55:18 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <stdlib.h>

struct s_stock_str	get_stock_str(char *av)
{
	struct s_stock_str	stock;
	int					len;
	int					i;

	len = 0;
	while (av[len])
		len++;
	stock.size = len;
	stock.str = av;
	stock.copy = malloc(sizeof(char) * (len + 1));
	if (!stock.copy)
	{
		stock.str = 0;
		return (stock);
	}
	i = 0;
	while (av[i])
	{
		stock.copy[i] = av[i];
		i++;
	}
	stock.copy[i] = '\0';
	return (stock);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	struct s_stock_str	*stock;
	int					i;

	stock = malloc(sizeof(struct s_stock_str) * (ac + 1));
	if (!stock)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		stock[i] = get_stock_str(av[i]);
		i++;
	}
	stock[i].str = 0;
	return (stock);
}
