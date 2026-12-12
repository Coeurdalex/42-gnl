/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alegaspa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:35:42 by alegaspa          #+#    #+#             */
/*   Updated: 2026/12/11 16:28:38 by alegaspa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#include <unistd.h>
#include <stdlib.h>
#include <stddef.h>

char	*get_next_line(int fd);
char    *ft_substr(char *s, unsigned int start, size_t len);
char    *create_new_line(char **stash);
char    *ft_strchr(char *s, int c);
size_t  ft_strlen(const char *str);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strdup(char *src);

#endif

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 10

#endif
