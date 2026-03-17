/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 21:04:37 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 11:09:41 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

int	ft_str_is_uppercase(char *str);

int	ft_str_is_uppercase(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (*(str + i) == 0)
		j = 1;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 64 && *(str + i) < 91)
			j = 1;
		else
		{
			return (0);
		}
		i++;
	}
	return (j);
}
/*
int	main(void)
{
	char	*c;
	int		i;

	c = (char *) malloc(30);
	c = "thisisatest";
	i = ft_str_is_uppercase(c);
	printf("%s\n", c);
	printf("%d", i);
}
*/
