/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base_4.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/26 12:19:54 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/26 12:45:57 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stdlib.h"
#include "stdio.h"

int		len_value(int long nb, int base)
{
	int i;

	i = 0;
	while (nb / base != 0)
	{
		nb /= base;
		i++;
	}
	return (i);
}

char	*ft_itoa_base(int value, int base)
{
	int		sign;
	int	long	nb;
	int			i;
	int			len;
	char		*res;
	int			tab[16] = {'0','1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};

	res = NULL;
	len =0;
	i = 0;
	nb = (int long)value;
	sign = 0;

	if (value == 0)
		return ("0");
	if (value == -2147483648 && base == 10)
		return ("-2147483648");
	if (value < 0 && base == 10)
		sign = 1;
	if (value < 0)
		nb = -nb;
	len = len_value(nb, base) + sign;
	res = malloc(sizeof(char) * len);
	if (sign)
		res[0] = '-';
	res[len + sign ] = '\0';
	i = len;
	while (nb != 0)
	{
		if (base == 16)
			res[i] = tab[nb % base];
		else 
			res[i] = nb % base + '0';
		nb /= base;
		i--;
	}
	return (res);
}

int		main()
{
	printf("(0, 4) = %s\n", ft_itoa_base(0,4));
	printf("(0,10) = %s\n", ft_itoa_base(0,10));
	printf("(0, 16) = %s\n", ft_itoa_base(0,16));
	printf("(42 , 4) = %s\n", ft_itoa_base(42,4));
	printf("(42 , 10) = %s\n", ft_itoa_base(42,10));
	printf("(42 , 16) = %s\n", ft_itoa_base(42,16));
	printf("(-42 , 4) = %s\n", ft_itoa_base(-42,4));
	printf("(-42 , 10) = %s\n", ft_itoa_base(-42,10));
	printf("(-42 , 16) = %s\n", ft_itoa_base(-42,16));
	printf("(-2147483648 , 4) = %s\n", ft_itoa_base(-2147483648, 4));
	printf("(-2147483648 , 10) = %s\n", ft_itoa_base(-2147483648, 10));
	printf("(-2147483648 , 16) = %s\n", ft_itoa_base(-2147483648, 16));
	printf("(123456 , 4) = %s\n", ft_itoa_base(123456, 4));
	printf("(123456 , 10) = %s\n", ft_itoa_base(123456, 10));
	printf("(123456 , 16) = %s\n", ft_itoa_base(123456, 16));
	printf("(477076268, 12) = %s\n", ft_itoa_base(477076268, 12));
	printf("(--223 , 10) = %s\n", ft_itoa_base(-123, 10));
	printf("(198272164 , 2) = %s\n", ft_itoa_base(198272164, 2));
	return (0);
}
