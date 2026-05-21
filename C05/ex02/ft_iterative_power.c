/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 23:01:42 by allferna          #+#    #+#             */
/*   Updated: 2026/02/18 19:41:06 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int		resultado;

	resultado = 1;
	if (nb == 0 && power == 0)
	{
		return (1);
	}
	if (power == 1)
	{
		return (nb);
	}
	if (power < 0)
	{
		return (0);
	}
	while (power > 0)
	{
		resultado = resultado * nb;
		power--;
	}
	return (resultado);
}
/*
#include <stdio.h>

int main(void)
{
	int		nb,power;
	nb = 4;
	power = 3;

	printf("resultado %d", ft_iterative_power(nb,power));
}*/
