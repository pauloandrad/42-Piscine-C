/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 18:31:03 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/23 15:11:32 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_char(char *str, int unsigned line_size)
{
	int unsigned	i;

	i = 0;
	while (i < line_size)
	{
		if (str[i] <= 31 || str[i] == 127)
		{
			write(1, ".", 1);
		}
		else
		{
			write(1, &str[i], 1);
		}
		i++;
	}
	write(1, "\n", 1);
}

void	get_hexa(int decimal, char *hexa)
{
	char	*base;
	int		prd;
	int		mol;

	base = "0123456789abcdef";
	prd = decimal / 16;
	mol = decimal % 16;
	hexa[0] = base[prd];
	hexa[1] = base[mol];
	hexa[2] = '\0';
}

void	print_hexa(char *str, int unsigned line_size)
{
	char					hexa[3];
	unsigned int	i;

	i = 0;
	while (i < 16)
	{
		if (i < line_size)
		{
			get_hexa(str[i], hexa);
			write(1, &hexa, 2);
		}
		else
			write(1, "  ", 2);
		if (i != 0 && (i + 1) % 2 == 0)
			write(1, " ", 1);
		i++;
	}
	if ((i) % 2 != 0)
		write(1, " ", 1);
}

void	print_address(long n)
{
	char	*base;
	char	res[16];
	int		i;

	i = 15;
	base = "0123456789abcdef";
	while (i >= 0)
	{
		res[i] = base[n % 16];
		n /= 16;
		i--;
	}
	write(1, res, 16);
	write(1, ": ", 2);
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	int unsigned	i;
	int unsigned	line_size;

	if (size == 0)
		return (addr);
	i = 0;
	while (i < size)
	{
		if (size - i < 16)
			line_size = size - i;
		else
			line_size = 16;
		print_address((long) addr + i);
		print_hexa((char *) addr + i, line_size);
		print_char((char *) addr + i, line_size);
		i += 16;
	}
	return (addr);
}

// int main(void)
// {
// 	char *src = "Bonjour les amis, comment ca va?!";
// 	ft_print_memory(src, 33);
// 	return (0);
// }