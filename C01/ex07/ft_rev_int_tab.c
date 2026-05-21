/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 22:43:33 by allferna          #+#    #+#             */
/*   Updated: 2026/02/09 21:59:52 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	u;
	int	temp;

	i = 0;
	u = size - 1;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[u];
		tab[u] = temp;
		i++;
		u--;
	}
}
/*
int main(void)
{
	int s;
	int t;
	
	s = 5;
	t =
		
	ft_rev_int_tab(
}*/
