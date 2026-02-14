/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fsayuri- <fsayuri-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 16:59:04 by fsayuri-          #+#    #+#             */
/*   Updated: 2026/01/18 18:51:13 by fsayuri-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	rush00(int x, int y);
void	rush01(int x, int y);
void	rush02(int x, int y);
void	rush03(int x, int y);
void	rush04(int x, int y);

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0')
	{
		if (s1[i] != s2[i])
			return (0);
		i++;
	}	
	return (1);
}

void	ft_print_all(int x, int y)
{
	char	n;

	n = '\n';
	rush00(x, y);
	write(1, &n, 1);
	rush01(x, y);
	write(1, &n, 1);
	rush02(x, y);
	write(1, &n, 1);
	rush03(x, y);
	write(1, &n, 1);
	rush04(x, y);
}

int	main(int argv, char **argc)
{
	int	x;
	int	y;

	x = 5;
	y = 5;
	if (argv == 1)
	{
		ft_print_all(x, y);
	}
	else if (ft_strcmp(argc[1], "rush00"))
		rush00(x, y);
	else if (ft_strcmp(argc[1], "rush01"))
		rush01(x, y);
	else if (ft_strcmp(argc[1], "rush02"))
		rush02(x, y);
	else if (ft_strcmp(argc[1], "rush03"))
		rush03(x, y);
	else if (ft_strcmp(argc[1], "rush04"))
		rush04(x, y);
	else
		write(1, "O argumento não corresponde a nenhum rush\n", 43);
	return (0);
}
/*
cc -Wall -Werror -Wextra -c rush00.c -Drush=rush00 -o rush00.o 
cc -Wall -Werror -Wextra -c rush01.c -Drush=rush01 -o rush01.o 
cc -Wall -Werror -Wextra -c rush02.c -Drush=rush02 -o rush02.o 
cc -Wall -Werror -Wextra -c rush03.c -Drush=rush03 -o rush03.o 
cc -Wall -Werror -Wextra -c rush04.c -Drush=rush04 -o rush04.o 
cc -Wall -Werror -Wextra -c ft_putchar.c  -o ft_putchar.o 
cc -Wall -Werror -Wextra -c main.c -o main.o 

cc main.o rush00.o rush01.o rush02.o rush03.o rush04.o ft_putchar.o \
-o rush_bonus.o
*/
