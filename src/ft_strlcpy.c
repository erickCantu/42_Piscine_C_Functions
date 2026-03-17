/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 09:41:36 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/12 20:27:31 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <bsd/string.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;

	j = 0;
	while (*(src + j) != 0)
		j++;
	i = 0;
	*(dest + size -1) = 0;
	while ((i < size - 1) && *(src + i) != 0)
	{
		if (*(src + i) == 0)
			*(dest + i) = 0;
		else
			*(dest + i) = *(src + i);
		i++;
	}
	return (j);
}
/*
int	main(void)
{
	char	*ori;
	char	*des;
	int		n;
	int		i;

	ori = (char *) malloc(20);
	des = (char *) malloc(20);
	n = 3;
	ori = " dfaksf";
	i = ft_strlcpy(des, ori, n);
	printf("The original string is: %s\n", ori);
	printf("The copied  string  is: %s\n", des);
	printf("Source lenght: %d\n", i);

	i = strlcpy(des, ori, n);
	printf("The original string is: %s\n", ori);
	printf("The copied  string  is: %s\n", des);
	printf("Source lenght: %d\n", i);

}*/
