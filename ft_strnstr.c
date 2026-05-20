/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 11:48:25 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/25 13:13:45 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *ltl, size_t len)
{
	size_t	i;
	size_t	j;

	if (!ltl[0])
		return ((char *) big);
	i = 0;
	j = 0;
	while (big[i] != '\0' && i < len)
	{
		while (big[i + j] != '\0' && i + j < len && big[i + j] == ltl[j])
		{
			j++;
			if (ltl[j] == '\0')
				return ((char *) big + i);
		}
		i++;
		j = 0;
	}
	return (0);
}
