/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moment_3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/11 16:18:32 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/11 16:50:21 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
int		ft_strlen(char *str)
{
	int len = 0;
	while (str[len])
		len++;
	return (len);
}

char	*ft_strcat(char *s1, char *s2)
{
	char	*res;
	int		i;
	int		j;

	i = 0;
	j = 0;
	res = malloc(sizeof(char) * ft_strlen(s1) + ft_strlen(s2) + 1);
	while (s1[i])
	{
		res[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		res[i] = s2[j];
		j++;
		i++;
	}
	res[i] = '\0';
	return (res);
}

int		ft_intlen(unsigned int time)
{
	int len;

	len = 0;
	while (time > 0)
	{
		time /= 10;
		len++;
	}
	return (len);
}


char	*ft_utoa(unsigned int time)
{
	char	*res;
	int		len;

	len = ft_intlen(time);
	res = malloc(sizeof(char) * len + 1);
	res[len--] = '\0';
	while (time > 0)
	{
		res[len--] = time % 10 + '0';
		time /= 10;
	}
	return (res);
}

char	*moment(unsigned int duration)
{
	if (duration == 0)
		return ("0 seconds ago.");
	else if (duration == 1)
		return ("1 second ago.");
	else if (duration < 60)
		return (ft_strcat(ft_utoa(duration), " seconds ago."));
	else if (duration < 120)
		return ("1 minute ago.");
	else if (duration < 60 * 60 )
		return (ft_strcat(ft_utoa(duration / 60), " minutes ago."));
	else if (duration < 60 * 60 * 2)
		return ("1 hour ago.");
	else if (duration < 60 * 60 * 24)
		return (ft_strcat(ft_utoa(duration / 60 * 60), " hours ago."));
	else if (duration < 60 * 60 * 24 * 2)
		return ("1 day ago.");
	else if (duration < 60 * 60 * 24 * 30)
		return (ft_strcat(ft_utoa(duration / 60 * 60 * 24), " days ago."));
	else if (duration < 60 * 60 * 24 * 30 * 2)
		return ("1 month ago.");
	else 
		return (ft_strcat(ft_utoa(duration / (60 * 60 * 24 * 30) ), " months ago."));
}

int		main()
{
	printf("%s\n", moment(0));
	printf("%s\n", moment(1));
	printf("%s\n", moment(30));
	printf("%s\n", moment(65));
	printf("%s\n", moment(120));
	printf("%s\n", moment(2400));
	printf("%s\n", moment(3735));
	printf("%s\n", moment(3600 * 24));
	printf("%s\n", moment(5183999));
	printf("%s\n", moment(373544444));
	printf("%s\n", moment(31104000));
	return (0);
}



