/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:03:00 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/24 14:42:40 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char			*prt;
	const unsigned char		*org;
	size_t					m;

	if (!dest && !src)
		return (NULL);
	prt = (unsigned char *)dest;
	org = (const unsigned char *)src;
	m = 0;
	while (m < n)
	{
		prt[m] = org[m];
		m++;
	}
	return (prt);
}
