/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:12:05 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/11/04 17:34:30 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
#include <stdlib.h>
//#include <string.h>
char	*ft_strdup(char *src)
{
	char	*cpy;
	int		i;

	i = 0;
	while (src[i])
		i++;
	cpy = (char *)malloc(i * 10);
	while (i >= 0)
	{
		cpy[i] = src[i];
		i--;
	}
	return (cpy);
}
/*
int	main(void)
{
	char *src;
	char *cpy;

	src = (char *)malloc(100);
	src = strcpy(src, "This is a test");
	cpy = ft_strdup(src);
	printf("The original string is: %s.\n", src);
	printf("The copied string is  : %s.\n", cpy);
	
}*/
