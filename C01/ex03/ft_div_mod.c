/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 15:02:01 by allferna          #+#    #+#             */
/*   Updated: 2026/02/09 18:52:34 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*int main(void)
{
	int x;
	int y;
	int div;
	int mod;
	int *d;
	int *m;

	x = 10;
	y = 2;
	div = 0;
	mod = 0;
	d = &div;
	m = &mod;
	ft_div_mod(10, 2, d, m);
	printf("%d / %d = %d\n", x, y, div);
	printf("%d mod %d = %d", x, y, mod);
}*/
