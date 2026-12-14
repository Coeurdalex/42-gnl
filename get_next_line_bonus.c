/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alegaspa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:53:21 by alegaspa          #+#    #+#             */
/*   Updated: 2026/12/14 19:54:49 by alegaspa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*panic_free(char *buffer, char **stash)
{
	free(buffer);
	free(*stash);
	*stash = NULL;
	return (*stash);
}

static char	*create_new_line(char **stash)
{
	char	*end;
	char	*line;
	char	*tmp;

	if (!*stash || !stash)
		return (NULL);
	end = ft_strchr(*stash, '\n');
	if (!end)
	{
		end = ft_strchr(*stash, '\0');
		end--;
	}
	line = ft_substr(*stash, 0, (size_t)(end - *stash) + 1);
	if (!line)
		panic_free(line, stash);
	tmp = ft_strdup((*stash + (size_t)((end - *stash) + 1)));
	if (!tmp)
		panic_free(tmp, stash);
	free(*stash);
	*stash = tmp;
	if (*stash[0] == '\0')
		panic_free(NULL, stash);
	return (line);
}

static int	read_buffer(int fd, char *buffer, char **stash)
{
	char	*tmp;
	ssize_t	len;

	while (!ft_strchr(buffer, '\n'))
	{
		len = read(fd, buffer, BUFFER_SIZE);
		if (len < 0)
			return (-1);
		if (len == 0)
			break ;
		buffer[len] = '\0';
		if (!*stash)
			*stash = ft_strdup(buffer);
		else
		{
			tmp = ft_strjoin(*stash, buffer);
			if (!tmp)
				return (-1);
			free(*stash);
			*stash = tmp;
		}
	}
	free(buffer);
	return (0);
}

char	*get_next_line(int fd)
{
	static char	*stash = NULL;
	char		*buffer;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	if (stash && ft_strchr(stash, '\n'))
		return (create_new_line(&stash));
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	buffer[0] = '\0';
	if (read_buffer(fd, buffer, &stash) == -1)
	{
		panic_free(buffer, &stash);
		return (stash);
	}
	line = create_new_line(&stash);
	return (line);
}
