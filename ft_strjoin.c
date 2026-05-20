/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 16:03:18 by jorpere2          #+#    #+#             */
/*   Updated: 2025/12/02 11:52:08 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *s1, const char *s2)
{
	char		*s3;
	size_t		n;
	size_t		m;
	size_t		len1;
	size_t		len2;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	if (!s1 || !s2)
		return (NULL);
	s3 = (char *) malloc((len1 + len2 + 1));
	if (!s3)
		return (NULL);
	n = 0;
	m = 0;
	while (n < len1)
		s3[m++] = s1[n++];
	n = 0;
	while (n < len2)
		s3[m++] = s2[n++];
	s3[m] = '\0';
	return (s3);
}
