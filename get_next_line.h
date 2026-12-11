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
char	*ft_strdup(char *src, int len);
char	*ft_strjoin(char const *s1, char const *s2);

#endif

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 10

#endif
