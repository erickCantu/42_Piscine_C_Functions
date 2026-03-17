/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 12:34:35 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/18 12:11:00 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_strlen(char *str);

int	ft_strlen(char *str)
{
	int	i;

	if (str == NULL)
		return (0);
	i = 0;
	while (*str++)
		i++;
	return (i);
}
/*
int	main(void)
{
	int	k;

	k = ft_strlen("Hello");
	printf("Hello\n");
	printf("%d\n", k);
	return (0);
}*/
