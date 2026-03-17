/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecantu-p <ecantu-p@student.42wolfsburg.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 15:11:08 by ecantu-p          #+#    #+#             */
/*   Updated: 2025/09/25 13:08:25 by ecantu-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	int				i;
	int				k;

	i = 0;
	k = 0;
	if (n == 0)
		return (0);
	while ((*(s1 + i) && *(s2 + i)) && n > 1)
	{
		if (*(s1 + i) != *(s2 + i))
		{
			k = *(s1 + i) - *(s2 + i);
			return (k);
		}
		else
		{
			i++;
			n--;
		}
	}
	k = *(s1 + i) - *(s2 + i);
	return (k);
}

/* int	main(void)
{
	int	k;
	char	s1[15] = "Hello";
	char	s2[15] = "Hellz";

	k = ft_strncmp(s1, s2, 4);
	printf("ft_strcmp:%d\n", k);
	printf("------------------\n");
	k = strncmp(s1, s2, 4);
	printf("strcmp:%d\n", k);
	printf("------------------\n");
	return (0);
} */
