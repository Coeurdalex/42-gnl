/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alegaspa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 08:47:14 by alegaspa          #+#    #+#             */
/*   Updated: 2026/12/11 16:26:38 by alegaspa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

/*char	*ft_strchr(char *s, int c)
{
	int	i;

	i = 0;
	while (*s != '\0')
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if (*s == (char)c)
		return ((char *)s);
	return (0);
}*/

static size_t	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

static char	*ft_strcat(char *dest, const char *src)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char		*join;
	size_t		size;
	int			i;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	size = ft_strlen(s1) + ft_strlen(s2);
	join = malloc(sizeof(char) * size + 1);
	if (!join)
		return (NULL);
	join[0] = '\0';
	ft_strcat(join, s1);
	ft_strcat(join, s2);
	return (join);
}


char	*ft_strdup(char *src, int len)
{
	int	i;
	char	*stash;

	i = 0;
	stash = malloc(sizeof(char) * len);
	if (!stash)
		return (NULL);
	while (src[i] != '\0')
	{
		stash[i] = src[i];
		i++;
	}
	stash[i] = '\0';
	return (stash);
}

