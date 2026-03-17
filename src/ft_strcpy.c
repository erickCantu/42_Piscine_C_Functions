/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 14:50:29 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/11 10:35:27 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

char	*ft_strcpy(char *dest, char *src);

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (*(src + i) != 0)
	{
		*(dest + i) = *(src + i);
		i++;
	}
	*(dest + i) = *(src + i);
	return (dest);
}
/*
int	main(void)
{
	char	*ori;
	char	*des;

	ori = (char *) malloc(16);
	des = (char *) malloc(16);
	ori = "This is a test.";
	ft_strcpy(des, ori);
	printf("The original string is: %s\n", ori);
	printf("The copied  string is : %s\n", des);
}*/
