/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 18:10:32 by pahenriq          #+#    #+#             */
/*   Updated: 2026/02/03 14:20:13 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main(void)
{
	int fd = open("file.txt", O_RDONLY);
	int bytes;
	char buffer[100];

	fd = open("file.txt", O_RDONLY);
	if (fd == -1)
		return 1;
	
	bytes = read(fd, buffer, 99);
	while (bytes > 0)
	{
		buffer[bytes] = '\0';
		write(1, buffer, bytes);
		bytes = read(fd, buffer, 100);
	}

	close(fd);
		
	return (0);
}

