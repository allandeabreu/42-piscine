/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 21:02:09 by allferna          #+#    #+#             */
/*   Updated: 2026/02/14 12:25:22 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	u;

	i = 0;
	u = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[u] != '\0' && nb > u)
	{
		dest[i] = src[u];
		u++;
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
int main(void)
{
    char dest[] = "hello";
    char src[] = "world";

    printf(" %s", ft_strncat(dest, src, 2));
    return (0);
}*/
