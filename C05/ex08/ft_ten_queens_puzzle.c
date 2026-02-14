/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 13:32:07 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/28 17:07:42 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_abs(int value)
{
	if (value < 0)
		return (value *= -1);
	return (value);
}

void	print_array(int board[10])
{
	int		i;
	char	num;

	i = 0;
	while (i < 10)
	{
		num = board[i] + '0';
		write(1, &num, 1);
		i++;
	}
	write(1, "\n", 1);
}

int	is_partial_solution(int board[10], int col, int row)
{
	int	i;

	i = 0;
	while (i < col)
	{
		if (board[i] == row)
			return (0);
		if (ft_abs(board[i] - row) == ft_abs(i - col))
			return (0);
		i++;
	}
	return (1);
}

void	solve_queens(int board[10], int col, int *count)
{
	int	row;

	if (col == 10)
		return ;
	row = 0;
	while (row < 10)
	{
		if (is_partial_solution(board, col, row))
		{
			board[col] = row;
			if (col == 9)
			{
				print_array(board);
				*count = *count + 1;
			}
			solve_queens(board, col + 1, count);
		}
		row++;
	}
}

int	ft_ten_queens_puzzle(void)
{
	int	board[10];
	int	col;
	int	count;

	col = 0;
	count = 0;
	solve_queens(board, col, &count);
	return (count);
}
