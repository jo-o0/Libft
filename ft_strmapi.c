/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:39:44 by jorpere2          #+#    #+#             */
/*   Updated: 2025/11/17 13:45:32 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(const char *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*nwstr;

	nwstr = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!nwstr)
		return (NULL);
	i = 0;
	while (i < ft_strlen(s))
	{
		nwstr[i] = (*f)(i, s[i]);
		i++;
	}
	nwstr[i] = 0;
	return (nwstr);
}
