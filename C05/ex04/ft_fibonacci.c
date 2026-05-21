/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 14:04:18 by allferna          #+#    #+#             */
/*   Updated: 2026/02/18 19:30:14 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_fibonacci(int index)
{
	if (index == 0)
	{
		return (0);
	}
	if (index == 1)
		return (1);
	if (index < 0)
	{
		return (-1);
	}
	return (ft_fibonacci(index - 2) + (ft_fibonacci(index - 1)));
}
/*int	main(void)
{
	int i;

	i = 10;
	printf("%d", ft_fibonacci(i));
	return (0);
}*/