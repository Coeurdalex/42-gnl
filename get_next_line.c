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
#include <stdio.h> 

char	*get_next_line(int fd)
{
	static char	*stash;
	char	*buffer;
	char	*line;
	char	*tmp;
	ssize_t	len;

	line = NULL;
	if (stash && ft_strchr(stash, '\n'))
		return(create_new_line(&stash));
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	while ((len = read(fd, buffer, BUFFER_SIZE)) > 0 /*&& !ft_strchr(stash,'\n')*/)
	{
		buffer[len] = '\0';
		if (!stash)
			stash = ft_strdup(buffer);
		else
		{
			tmp = ft_strjoin(stash, buffer);
			free(stash);
			stash = ft_strdup(tmp);
			free(tmp);
		}
		if (ft_strchr(stash, '\n'))
		{
			line = create_new_line(&stash);
			break;
		}
	}
//	line = create_new_line(&stash);
//	printf("%s", line);
	free(buffer);
	return (line);
}



char	*ft_substr(char *s, unsigned int start, size_t len)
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
}

char	*create_new_line(char **stash)
{
	char	*end;
	char	*line;
	char	*tmp;
//	int	i;

//	i = 0;
	end = ft_strchr(*stash, '\n');
	line = ft_substr(*stash, 0, (size_t)((end + 1) - *stash));
	tmp = ft_substr(*stash, (size_t)(end + 1), (ft_strlen(*stash) - (size_t)(end + 1)));
//	printf("%s\n", tmp);
/*	while (*stash[i] != (char)'\n')
		i++;
	tmp = ft_substr(*stash, i, ft_strlen(*stash) - i);*/
	free(*stash);
	*stash = ft_strdup(tmp);
/*	if (!*stash)
		free(*stash);*/
//	printf("%s\n", *stash);
//	printf("%s", line);
	free(tmp);
	return (line);
}




