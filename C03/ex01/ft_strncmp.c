/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pahenriq <pahenriq@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 18:24:06 by pahenriq          #+#    #+#             */
/*   Updated: 2026/01/22 21:38:23 by pahenriq         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	int unsigned	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n - 1 && s1[i] != 0)
	{
		if (s1[i] != s2[i])
			return ((int) s1[i] - s2[i]);
		i++;
	}
	return ((int) s1[i] - s2[i]);
}
