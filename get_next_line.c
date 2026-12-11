/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alegaspa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:53:21 by alegaspa          #+#    #+#             */
/*   Updated: 2026/12/11 16:48:50 by alegaspa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	*stash;
	char	*buffer;
	char	*line;
	ssize_t	len;
//	char	*end;

// verification si la stash a une autre nouvelle ligne
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	while ((len = read(fd, buffer, BUFFER_SIZE)) > 0)
	{
		buffer[len] = '\0';
		if (!stash)
			stash = ft_strdup(buffer, len);
		else
			stash = ft_strjoin(stash, buffer);

/* a fair le swap de str malloc
 *
 * {
		tmp = ft_strjoin(str, " ");
		free(str);
		str = ft_strdup(tmp);
		free(tmp);
 * } merci join arg
 * puis fonction de sub str
 *
 */
	//	end = ft_strchr(stash);
	}
	free(buffer);
	line = stash;

	return (line);
}



/*char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	i;

	i = 0;
	if (!s)
		return (NULL);
	if (start > ft_strlen(s))
	{
		str = ft_strdup("");
		return (str);
	}
	while (i < len && s[i + start] != '\0')
		i++;
	str = malloc(sizeof(char) * (i + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len && s[i + start] != '\0')
	{
		str[i] = s[i + start];
		i++;
	}
	str[i] = '\0';
	return (str);
}*/






