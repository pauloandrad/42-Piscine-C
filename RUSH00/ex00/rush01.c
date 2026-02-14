/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsayuri- <fsayuri-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 16:59:10 by fsayuri-          #+#    #+#             */
/*   Updated: 2026/01/18 17:06:43 by fsayuri-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);
void	write(int fd, const void *buf, int count);

static void	ft_write(row, column, x, y)
{
	if ((row == 0 && column == 0) || (column == x - 1 && row == y - 1))
		ft_putchar('/');
	else if ((row == 0 && column == x - 1) || (row == y - 1 && column == 0))
		ft_putchar('\\');
	else if ((row == 0 || column == 0 || row == y - 1 || column == x - 1))
		ft_putchar('*');
	else
		ft_putchar(' ');
}

static void	ft_validation(int *x, int *y)
{
	if (*x <= 0 || *y <= 0)
	{
		*x = 0;
		*y = 0;
		write(1, "Por favor, insira um número inteiro\n", 37);
	}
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
