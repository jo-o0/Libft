/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 11:19:36 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/24 15:11:30 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	m;

	m = 0;
	while (m < n && (s1[m] != '\0' || s2[m] != '\0'))
	{
		if (s1[m] == s2[m])
			m++;
		else
			return ((unsigned char) s1[m] - (unsigned char) s2[m]);
	}
	return (0);
}
