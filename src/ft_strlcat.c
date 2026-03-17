/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 14:18:59 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/11/11 15:22:44 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bsd/string.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

unsigned int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (*(str + i))
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	len_dest;
	unsigned int	len_src;
	unsigned int	k;
	unsigned int	l;

	if (dest == NULL || src == NULL)
		return (0);
	len_dest = ft_strlen(dest);
	len_src = ft_strlen(src);
	k = len_src + len_dest;
	if (size < len_dest + 1)
		return (len_src + size);
	l = 0;
	while (*(src + l) && (len_dest + l + 1) < size)
	{
		*(dest + len_dest + l) = *(src + l);
		l++;
	}
	*(dest + k) = 0;
	return (k);
}

int	main(void)
{
	unsigned int	k;
	unsigned int    i;
	char	*dest;
	char	*src;

	dest = (char *)malloc(25);
	src = (char *)malloc(25);

	unsigned int	z;
	char	*dest_tmp;
	char	*src_tmp;

	dest_tmp = (char *)malloc(25);
	src_tmp = (char *)malloc(25);


	i = 0;

	while (i < 21)
	{
		strcpy(src, "Born to code");
		strcpy(dest, "1337 42");

		printf("-------------------------\n");
		printf("For i = %d\n", i);
		printf("Source string: %s\n", src);
		printf("-------------------------\n");
		printf("Destination string: %s\n", dest);
		printf("-------------------------\n");

		k = ft_strlcat(dest, src, i);
		printf("ft_strlcat Destination string:%s\n", dest);
		printf("-------------------------\n");
		printf("Destination lenght: %d\n", k);


		strcpy(src_tmp, "Born to code");
		strcpy(dest_tmp, "1337 42");

		z = strlcat(dest_tmp, src_tmp, i);
		printf("-------------------------\n");
		printf("Strlcat destination string   :%s\n", dest_tmp);
		printf("-------------------------\n");
		printf("Destination lenght: %d", z);
		printf("\n-------------------------\n");



		i++;

	}

	free(src_tmp);
	free(dest_tmp);

	return (0);
}  
