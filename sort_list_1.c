/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jsauron <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2019/07/04 14:13:28 by jsauron           #+#    #+#             */
/*   Updated: 2019/07/04 14:56:13 by jsauron          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "list.h"
#include <stdlib.h>

t_list		*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list	*tmp;
	int		over;
	
	tmp = lst;
	over = 0;
	while (lst->next != NULL)
	{
		if (cmp(lst->data, lst->next->data) == 0)
			{
				over = lst->data;
				lst->data = lst->next->data;
				lst->next->data = over;
				lst = tmp;
			}
		else
			lst = lst->next ;
	}
	lst = tmp;
	return ( lst);
}
