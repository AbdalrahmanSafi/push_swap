/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                   +:+ +:+         +:+      */
/*   By: mabuuals <mabuuals@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/12 13:25:15 by mabuuals         #+#    #+#              */
/*   Updated: 2026/10/19 12:46:20 by mabuuals         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*fail_gnl(char *a, char *b)
{
	free(a);
	free(b);
	return (NULL);
}

static char	*join_free(char *vault, char *buf)
{
	char	*joined;

	if (!vault)
		return (ft_strdup(buf));
	joined = ft_strjoin(vault, buf);
	free(vault);
	return (joined);
}

static char	*read_vault(char *vault, int fd)
{
	char	*buf;
	int		bytes;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (fail_gnl(vault, NULL));
	bytes = 1;
	while (bytes > 0 && !ft_strchr(vault, (int) '\n'))
	{
		bytes = read(fd, buf, BUFFER_SIZE);
		if (bytes < 0)
			return (fail_gnl(vault, buf));
		buf[bytes] = '\0';
		vault = join_free(vault, buf);
		if (!vault)
			return (fail_gnl(NULL, buf));
	}
	free(buf);
	return (vault);
}

static char	*extract_line(char **vault)
{
	char	*nchr;
	char	*line;
	char	*res;

	nchr = ft_strchr(*vault, '\n');
	if (!nchr)
	{
		line = *vault;
		*vault = NULL;
		return (line);
	}
	line = ft_substr(*vault, 0, (nchr - *vault) + 1);
	res = ft_substr(nchr + 1, 0, ft_strlen(nchr + 1));
	free(*vault);
	*vault = res;
	if (!line || !res)
	{
		fail_gnl(*vault, line);
		*vault = NULL;
		return (NULL);
	}
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*vault;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (fail_gnl(vault, NULL));
	vault = read_vault(vault, fd);
	if (!vault)
		return (NULL);
	if (!*vault)
	{
		free(vault);
		vault = NULL;
		return (NULL);
	}
	return (extract_line(&vault));
}
