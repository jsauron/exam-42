/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/06/03 09:01:55 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/01 15:42:17 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int		count_len(int long  value, int base)
{
	int		i;

	i = 0;
	while (value > 0)
	{
		value /= base;
		i++;
	}
	return (i);
}

char	*ft_itoa_base(int nb, int base)
{
	int		len;
	int		sign;
	char	tab[16] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C','D', 'E', 'F'};
	char	*toa;
	int long	value;

	toa = NULL;
	len = 0;
	sign = 0;
	value = (int long)nb;
	if (value == 0)
		return ("0");
	if (value == -2147483648 && base == 10)
		return ("-2147483648");
	if (value < 0 && base == 10)
		sign = 1;
	if (value < 0)
		value = -value;
	len = count_len(value, base) + sign;
	toa = malloc(sizeof(char) * len);
	toa[len--] = '\0';
	if (sign == 1)
		toa[0] = '-';
	while (value > 0)
	{
		if (base == 16)
			toa[len--] = tab[value % base];
		else
			toa[len--] = value % base + '0';
		value /= base;
	}
	return (toa);
}

int		main()
{
	printf("(0, 4) = %s\n", ft_itoa_base(0,4));
	printf("(0, 10) = %s\n", ft_itoa_base(0,10));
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









