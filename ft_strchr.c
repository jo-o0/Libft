/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 11:07:16 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/13 15:04:35 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned int	m;
	char			cc;

	m = 0;
	cc = (char) c;
	while (s[m])
	{
		if (s[m] == cc)
			return ((char *) &s[m]);
		m++;
	}
	if (s[m] == cc)
		return ((char *) &s[m]);
	return (NULL);
}
