/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: krajbans <krajbans@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:57:06 by krajbans          #+#    #+#             */
/*   Updated: 2025/11/26 18:30:23 by krajbans         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	escapechar(const char *str)
{
	int	j;

	j = 0;
	while (str[j] == ' ' || str[j] == '\t' || str[j] == '\n' || str[j] == '\v'
		|| str[j] == '\f' || str[j] == '\r')
	{
		j++;
	}
	return (j);
}

int	ft_atoi(const char *str)
{
	int		i;
	int		sign;
	long	result;

	sign = 1;
	result = 0;
	i = escapechar(str);
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while ('0' <= str[i] && str[i] <= '9')
	{
		if (result > (__LONG_MAX__ - (str[i] - '0')) / 10)
		{
			if (sign == 1)
				return (-1);
			return (0);
		}
		result = (str[i] - '0') + (result * 10);
		i++;
	}
	return (sign * result);
}
