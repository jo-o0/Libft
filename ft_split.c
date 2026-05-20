/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorpere2 <jorpere2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 13:17:55 by jorpere2          #+#    #+#             */
/*   Updated: 2025/12/02 12:37:36 by jorpere2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*ft_free(char **str, int count)
{
	int		i;

	i = 0;
	while (i < count)
	{
		free(str[i]);
		i++;
	}
	free(str);
	return (NULL);
}

static char	*fill_word(const char *str, int start, int len)
{
	char	*word;
	int		i;

	i = 0;
	word = malloc((len + 1));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = str[start + i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static int	word_count(const char *str, char c)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (*str)
	{
		if (*str != c && i == 0)
		{
			i = 1;
			count++;
		}
		else if (*str == c)
			i = 0;
		str++;
	}
	return (count);
}

static int	word_len(const char *str, int i, char c)
{
	int	len;

	len = 0;
	while (str[i + len] && str[i + len] != c)
		len++;
	return (len);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	size_t	i;
	int		j;

	i = 0;
	j = 0;
	res = ft_calloc(word_count(s, c) + 1, sizeof(char *));
	if (!res || !s)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (word_len(s, i, c) > 0)
		{
			res[j] = fill_word(s, i, word_len(s, i, c));
			if (!res)
				return (ft_free(res, j));
			i += word_len(s, i, c);
			j++;
		}
	}
	return (res);
}
