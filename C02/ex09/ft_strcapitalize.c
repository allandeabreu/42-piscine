/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: allferna <allferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 22:58:15 by allferna          #+#    #+#             */
/*   Updated: 2026/02/12 16:19:34 by allferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_is_alpha(char c);
int	ft_is_lower_case(char c);

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (ft_is_lower_case(str[0]))
			str[0] -= 32;
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] += 32;
		}
		if (ft_is_lower_case(str[i]) && (!(ft_is_alpha(str[i - 1]))
				&& (!(str[i - 1] >= '0' && str[i - 1] <= '9'))))
		{
			str[i] -= 32;
		}
		i++;
	}
	return (str);
}

int	ft_is_alpha(char c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
		return (1);
	return (0);
}

int	ft_is_lower_case(char c)
{
	if (c >= 97 && c <= 122)
		return (1);
	return (0);
}

/*int	main(void)
{
	char	str[] = "cinquenta+e+um";

	printf(" Antes: %s", str);
	ft_strcapitalize(str);
	printf("\ndepois: %s", str);
}*/
