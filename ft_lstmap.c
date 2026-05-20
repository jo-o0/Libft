/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:34:19 by jorpere2          #+#    #+#             */
/*   Updated: 2025/12/10 14:12:52 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void*(*f)(void *), void (*del)(void *))
{
	t_list	*nwlst;
	t_list	*nwobj;
	void	*nw_cnt;

	if (!lst | !f | !del)
		return (NULL);
	nwlst = NULL;
	while (lst)
	{
		nw_cnt = f(lst->content);
		nwobj = ft_lstnew(nw_cnt);
		if (!nwobj)
		{
			del(nw_cnt);
			ft_lstclear(&nwlst, del);
			return (NULL);
		}
		ft_lstadd_back(&nwlst, nwobj);
		lst = lst->next;
	}
	return (nwlst);
}
