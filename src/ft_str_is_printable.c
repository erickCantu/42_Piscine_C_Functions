/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 21:04:37 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 11:11:53 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

int	ft_str_is_printable(char *str);

int	ft_str_is_printable(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (*(str + i) == 0)
		j = 1;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 31 && *(str + i) < 127)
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
	c = "this is a test0164ñ";
	i = ft_str_is_printable(c);
	printf("%s\n", c);
	printf("%d", i);
}*/
