/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: absafi <absafi@student.42amman.com>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/12 13:25:15 by absafi           #+#    #+#              */
/*   Updated: 2026/12/14 16:28:08 by absafi          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*fail_gnl(char *a, char *b, t_list **ops)
{
	free(a);
	free(b);
	if (ops)
		ft_lstclear(ops, del);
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

static char	*read_vault(char *vault, int fd, t_list **ops)
{
	char	*buf;
	int		bytes;

	buf = malloc(4 + 1);
	if (!buf)
		return (fail_gnl(vault, NULL, ops));
	bytes = 1;
	while (bytes > 0 && !ft_strchr(vault, (int) '\n'))
	{
		bytes = read(fd, buf, 4);
		if (bytes < 0)
			return (fail_gnl(vault, buf, ops));
		buf[bytes] = '\0';
		vault = join_free(vault, buf);
		if (!vault)
			return (fail_gnl(NULL, buf, ops));
	}
	free(buf);
	return (vault);
}

static char	*extract_line(char **vault, t_list **ops)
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
		fail_gnl(*vault, line, ops);
		*vault = NULL;
		return (NULL);
	}
	return (line);
}

char	*get_next_line(int fd, t_list **ops)
{
	static char	*vault;

	if (fd < 0)
		return (fail_gnl(vault, NULL, ops));
	vault = read_vault(vault, fd, ops);
	if (!vault)
		return (NULL);
	if (!*vault)
	{
		free(vault);
		vault = NULL;
		return (NULL);
	}
	return (extract_line(&vault, ops));
}
