/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 21:04:37 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 11:02:58 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int	ft_str_is_alpha(char *str);

int	ft_str_is_alpha(char *str)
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
		else if (*(str + i) > 96 && *(str + i) < 123)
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
	c = "This Is A Test";
	i = ft_str_is_alpha(c);
	printf("%d", i);
}*/
