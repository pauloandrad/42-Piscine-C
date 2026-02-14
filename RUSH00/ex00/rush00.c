/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsayuri- <fsayuri-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 16:59:07 by fsayuri-          #+#    #+#             */
/*   Updated: 2026/01/18 16:59:08 by fsayuri-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);
void	write(int fd, const void *buf, int count);

static void	ft_validation(int *x, int *y)
{
	if (*x <= 0 || *y <= 0)
	{
		*x = 0;
		*y = 0;
		write(1, "Por favor, insira um número inteiro\n", 37);
	}
}

static void	ft_write(row, column, x, y)
{
	if ((column == 0 || column == x - 1) && (row == 0 || row == y - 1))
		ft_putchar('o');
	else if ((row != 0 && row != y - 1) && (column == 0 || column == x - 1))
		ft_putchar('|');
	else if ((row == 0 && column >= 1) || (row == y - 1))
		ft_putchar('-');
	else
		ft_putchar(' ');
}

void	rush(int x, int y)
{
	int	row;
	int	column;

	ft_validation(&x, &y);
	row = 0;
	column = 0;
	while (row < y)
	{
		while (column < x)
		{
			ft_write(row, column, x, y);
			column++;
		}
		ft_putchar('\n');
		column = 0;
		row++;
	}
}
