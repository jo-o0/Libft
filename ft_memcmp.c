/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 11:39:45 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/24 15:13:14 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*str1;
	const unsigned char	*str2;
	size_t				m;

	str1 = (const unsigned char *)s1;
	str2 = (const unsigned char *)s2;
	m = 0;
	while (m < n)
	{
		if (str1[m] != str2[m])
			return (str1[m] - str2[m]);
		m++;
	}
	return (0);
}
