/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 11:36:18 by allferna          #+#    #+#             */
/*   Updated: 2026/02/19 11:53:32 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	long int	x;

	x = 0;
	if (nb <= 0)
	{
		return (0);
	}
	while (x * x < nb)
	{
		x++;
	}
	if (x * x == nb)
	{
		return (x);
	}
	else
	{
		return (0);
	}
}
/*
#include <stdio.h>
int main ( void)
{
    int resultado ;
    resultado = ft_sqrt (2147483646);
    printf ("%d\n",resultado);
    return (0);
}*/