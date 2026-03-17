/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 15:34:43 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/25 13:08:24 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h> 

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (*(dest + i))
	{
		i++;
	}
	while (*(src + j))
	{
		*(dest + i) = *(src + j);
		j++;
		i++;
	}
	*(dest + i) = 0;
	return (dest);
}
/*
int	main(void)
{
//	int		k;
	char	s1[15] = "ABCDE";
	char	s2[15] = "XYZ";
	char	s3[15] = "ABCDE";
	char	s4[15] = "XYZ";

	ft_strcat(s1, s2);
	printf("ft_strcat:%s\n", s1);
	printf("------------------\n");
	strcat(s3, s4);
	printf("strcat:%s\n", s3);
	printf("------------------\n");
}*/
