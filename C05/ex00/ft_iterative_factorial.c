/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/16 22:06:41 by allferna          #+#    #+#             */
/*   Updated: 2026/02/18 19:06:30 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	resultado;

	resultado = 1;
	i = 1;
	if (nb < 0)
		return (0);
	while (i <= nb)
	{
		resultado = resultado * i;
		i++;
	}
	return (resultado);
}
/*
int	main(void)
{
	int nb;

	nb = 5;
	printf("%d", ft_iterative_factorial(5));
	return (0);
}*/
