/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 15:34:43 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/25 13:08:23 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h> 

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	int				i;
	unsigned int	j;

	i = 0;
	while (*(dest + i))
		i++;
	j = 0;
	while (*(src + j) && j < nb)
	{
		*(dest + i + j) = *(src + j);
		j++;
	}
	*(dest + i + j) = 0;
	return (dest);
}
/*
int	main(void)
{
	char *s1 = (char *)malloc(15);
    char *s2 = (char *)malloc(15);
    char *s3 = (char *)malloc(15);
    char *s4 = (char *)malloc(15);
    
    strcpy(s1, "Hello");
    strcpy(s2, "World");
    strcpy(s3, "Hello");
    strcpy(s4, "World");

	ft_strncat(s1, s2, 3);
	printf("ft_strncat:%s\n", s1);
	printf("------------------\n");
	strncat(s3, s4, 3);
	printf("strncat   :%s\n", s3);
	printf("------------------\n");
}*/
