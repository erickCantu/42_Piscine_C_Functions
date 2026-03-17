/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 09:16:53 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/25 13:08:26 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h> 

int	ft_strcmp(char *s1, char *s2)
{
	int	k;

	while (*s1 && *s2)
	{
		if (*s1 == *s2)
		{
			k = *s1 - *s2;
			s1++;
			s2++;
		}
		else
		{
			k = *s1 - *s2;
			return (k);
		}
	}
	k = *s1 - *s2;
	return (k);
}
/*
int	main(void)
{
	int k;
	char s1[15] = "Hello";
	char s2[15] = "He";

	k = ft_strcmp(s1, s2);
	printf("ft_strcmp:%d\n", k);
	printf("------------------\n");
	k = strcmp(s1, s2);
	printf("strcmp:%d\n", k);
	printf("------------------\n");

	k = ft_strcmp(s1, strdup("World"));
	printf("ft_strcmp:%d\n", k);
	printf("------------------\n");
	k = strcmp(s1, strdup("World"));
	printf("strcmp:%d\n", k);
	printf("------------------\n");
}*/