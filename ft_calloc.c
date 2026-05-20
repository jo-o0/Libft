/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 12:53:19 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/21 13:15:54 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*tmp;
	size_t			j;

	tmp = malloc(count * size);
	j = 0;
	if (!tmp)
		return (NULL);
	while (j < (count * size))
	{
		tmp[j] = 0;
		j++;
	}
	return (tmp);
}
