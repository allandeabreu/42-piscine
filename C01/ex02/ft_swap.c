/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 23:14:45 by allferna          #+#    #+#             */
/*   Updated: 2026/02/09 18:21:37 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*int main(void)
{
	int x;
	int y;
	int *p1;
	int *p2;

	x = 4;
	y = 6;
	p1 = &x;
	p2 = &y;
	printf("Antes:%d,%d\n", x, y);
	ft_swap(p1, p2);
	printf("Depois:%d,%d", x, y);
}*/
