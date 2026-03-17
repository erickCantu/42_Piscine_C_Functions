/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 17:46:45 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 10:46:12 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include <stdio.h>

int	ft_str_is_numeric(char *str);

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (*(str + i) == 0)
		j = 1;
	while (*(str + i) != 0)
	{
		if (*(str + i) > 47 && *(str + i) < 58)
			j = 1;
		else
			return (0);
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
	c = "0";
	i = ft_str_is_numeric(c);
	printf("%d", i);
}*/
