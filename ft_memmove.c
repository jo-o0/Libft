/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 16:07:32 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/24 14:44:52 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	unsigned char		*ptr;
	const unsigned char	*org;
	size_t				m;

	if (!dest && !src)
		return (NULL);
	ptr = (unsigned char *)dest;
	org = (const unsigned char *)src;
	if (ptr > org)
	{
		while (len-- > 0)
			ptr[len] = org[len];
	}
	else
	{
		m = 0;
		while (m < len)
		{
			ptr[m] = org[m];
			m++;
		}
	}
	return (ptr);
}
