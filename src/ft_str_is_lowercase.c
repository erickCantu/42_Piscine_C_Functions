/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 21:04:37 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 11:06:19 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

int	ft_str_is_lowercase(char *str);

int	ft_str_is_lowercase(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (*(str + i) == 0)
		j = 1;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 96 && *(str + i) < 123)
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
	int		i;
	char	*c;

	c = (char *) malloc(30);
	c = "this is a test";
	i = ft_str_is_lowercase(c);
	printf("%s\n", c);
	printf("%d", i);
}*/
