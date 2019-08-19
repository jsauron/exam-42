/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   moment_1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/04 12:46:57 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/04 13:57:45 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int		ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char		*uitoa(unsigned int duration)
{
	char	*res;
	int		i;
	int		v;

	i = 0;
	v = duration;
	res = NULL;
	while (v > 0)
	{
		v /= 10;
		i++;
	}
	res = malloc(sizeof(char) * i);
	res[i] = '\0';
	while (i-- > 0)
	{
		res[i] = duration % 10 + '0';
		duration /= 10;
	}
	return (res);
}

char	*ft_strcat(char *s1, char *s2)
{
	char	*res;
	int len;
	int		i;
	int j;

	i = 0;
	j = 0;
	len = (ft_strlen(s1) + ft_strlen(s2) + 1);
	res = malloc(sizeof(char) * len);
	res[len -  1] = '\0';
	while (s1[i])
	{
		res[i] = s1[i];
		i++;
	}
	while (s2[j])
		res[i++] = s2[j++];
	return (res);
}

char	*moment(unsigned int duration)
{
	if (duration == 0)
		return ("0 seconds ago.");
	else if (duration == 1)
		return ("1 second ago.");
	else if (duration < 60)
		return (ft_strcat(uitoa(duration), " seconds ago."));
	else if (duration < 120)
		return (ft_strcat(uitoa(duration / 60), " minute ago."));
	else if (duration < 3600)
		return (ft_strcat(uitoa(duration / 60), " minutes ago."));
	else if (duration < 7200)
		return (ft_strcat(uitoa(1), " hour ago."));
	else if (duration < 39600)
		return (ft_strcat(uitoa(duration / 3600), " hours ago."));
	else if (duration < 3600 * 24 * 2)
		return (ft_strcat(uitoa(1), " day ago."));
	else if (duration < 3600 * 24 * 30)
		return (ft_strcat(uitoa(duration / (60 * 60  * 24)), " days ago."));
	else if (duration < 3600 * 24 * 30 * 2)
		return (ft_strcat(uitoa(1), " month ago."));
	else 
		return (ft_strcat(uitoa(duration / (3600 * 24 * 30)), " months ago."));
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


