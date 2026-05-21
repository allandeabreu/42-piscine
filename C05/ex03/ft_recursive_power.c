/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 23:37:42 by allferna          #+#    #+#             */
/*   Updated: 2026/02/18 19:37:40 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_recursive_power(int nb, int power)
{
	int		resultado;

	resultado = nb;
	if (nb == 0 || power == 0)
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
	if (power > 0)
	{
		power--;
		return (resultado * ft_recursive_power(resultado, power));
	}
	return (resultado);
}
/*
int main(void)
{
	int		nb;
	int		power;

	nb = 5;
	power = 3;

	printf("Resultado eh:%d", ft_recursive_power(nb,power));
	return(0);
}*/
