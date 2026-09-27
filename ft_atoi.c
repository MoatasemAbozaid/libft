#include "libft.h"

static int	ft_isspace(char c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

int	ft_atoi(const char *nptr)
{
	size_t	n;
	int		i;
	int		sign;

	n = 0;
	i = 0;
	sign = 1;
	while (ft_isspace(nptr[n]))
		n++;
	if (nptr[n] == 43 || nptr[n] == 45)
		sign = 44 - nptr[n++];
	while (ft_isdigit(nptr[n]))
		i = i * 10 + (nptr[n++] - 48);
	return (sign * i);
}
