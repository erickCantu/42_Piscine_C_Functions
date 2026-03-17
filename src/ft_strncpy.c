/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 09:41:36 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 10:39:35 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n);

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && *(src + i) != 0)
	{
		if (*(src + i) == 0)
			*(dest + i) = 0;
		else
			*(dest + i) = *(src + i);
		i++;
	}
	while (i < n)
	{
		*(dest + i) = 0;
		i++;
	}
	return (dest);
}
/*
int	main(void)
{
	char	*ori;
	char	*des;
	int		n;

	ori = (char *) malloc(20);
	des = (char *) malloc(20);
	n = 18;
	ori = "This is a test.";
	ft_strncpy(des, ori, n);
	printf("The original string is: %s\n", ori);
	printf("The copied  string is : %s\n", des);
}*/
