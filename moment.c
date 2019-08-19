/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moment.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/06/06 10:00:11 by jsauron           #+#    #+#             */
/*   Updated: 2019/06/06 11:44:42 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
int		str_len(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int		int_len(unsigned int time)
{
	int i;

	i = 0;
	while (time >= 10)
	{
		time /= 10;
		i++;
	}
	return (i + 1);
}

char	*ft_strcat(char *s1, char *s2)
{
	char	*str;
	int		i;
	int		j;

	j = 0;
	i = 0;
	if (s1 || s2)
		str = malloc(sizeof(char) * str_len(s1) + str_len(s2) + 1);
	while (s1[i])
		str[j++] = s1[i++];
	i = 0;
	while (s2[i])
		str[j++] = s2[i++];
	str[j] = '\0';
	return (str);
}

char	*ft_utoa(unsigned int time)
{
	char	*str;
	int		i;

	i = int_len(time) - 1;
	str = malloc(sizeof(char) * i + 1);
	str[i] = '\0';
	while (time >= 1)
	{
		str[i--] = time % 10 + '0';
		time /=10;
	}
	return (str);
}

char	*moment(unsigned int time)
{
	if (time == 0)
		return (ft_strcat("0", " seconds ago."));
	else if (time == 1)
		return (ft_strcat("1", " second ago."));
	else if (time < 60)
		return (ft_strcat(ft_utoa(time), " seconds ago."));
	else if (time < 120)
		return (ft_strcat("1" , " minute ago."));
	else if (time < 60 * 60 )
		return (ft_strcat(ft_utoa(time / 60), " minutes ago."));	
	else if (time < 60 * 60 * 2)
		return (ft_strcat("1" , " hour ago."));
	else if (time < 60 * 60 * 24)
		return (ft_strcat(ft_utoa(time / 60 * 60), " hours ago."));
	else if (time < 60 * 60 * 24 * 2)
		return (ft_strcat("1", " day ago."));
	else if (time < 60 * 60 * 24 * 30)
		return (ft_strcat(ft_utoa(time / 60 * 60 * 24), " days ago."));
	else if (time < 60 * 60 * 24 * 30 * 2)
		return (ft_strcat("1", " month ago."));
	else
		return (ft_strcat(ft_utoa(time / (60 * 60 * 24 * 30)), " months ago."));
}

int main(void)
{
	printf("%s\n", moment(0));
	printf("%s\n", moment(1));
	printf("%s\n", moment(30));
	printf("%s\n", moment(65));
	printf("%s\n", moment(120));
	printf("%s\n", moment(2400));
	printf("%s\n", moment(3735));
	printf("%s\n", moment(5183999));
	printf("%s\n", moment(3735444444));
	printf("%s\n", moment(31104000));
	return (0);
}
