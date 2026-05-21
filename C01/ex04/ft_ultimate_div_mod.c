/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 15:52:56 by allferna          #+#    #+#             */
/*   Updated: 2026/02/09 19:13:18 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	mod;
	int	div;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}
/*int	main(void)
{
	int x;
	int y;
	int *p1;
	int *p2;

	x = 10;
	y = 2;

	p1 = &x;
	p2 = &y;
	printf("Inicial: %d,%d\n", x, y);
	ft_ultimate_div_mod(p1, p2);
	printf("Final: %d, %d", x, y);
}*/
