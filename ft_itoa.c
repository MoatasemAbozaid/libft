#include "libft.h"

static void	ft_invert_negatives(int *n, int *is_negative)
{
	if (*n < 0 && *n != -2147483648)
	{
		*is_negative = 1;
		*n *= -1;
	}
}

static void	ft_get_digits(int *n, size_t *i, char *arr)
{
	if (*n == -2147483648)
	{
		ft_strlcpy(arr, "8463847412-", 15);
		*i = 11;
	}
	else if (*n == 0)
	{
		ft_strlcpy(arr, "0", 15);
		*i = 1;
	}
	else
	{
		while (*n > 0)
		{
			arr[(*i)++] = (*n % 10) + 48;
			*n /= 10;
		}
		arr[*i] = 0;
	}
}

static void	ft_fill_str(size_t *i, size_t *j, char *str, char *arr)
{
	while ((*i)--)
		str[(*j)++] = arr[*i];
	str[*j] = 0;
}

char	*ft_itoa(int n)
{
	size_t	i;
	size_t	j;
	int		is_negative;
	char	arr[15];
	char	*str;

	j = 0;
	i = 0;
	is_negative = 0;
	ft_invert_negatives(&n, &is_negative);
	ft_get_digits(&n, &i, arr);
	if (is_negative)
		str = malloc(ft_strlen(arr) + 2);
	else
		str = malloc(ft_strlen(arr) + 1);
	if (!str)
		return (0);
	if (is_negative)
		str[j++] = 45;
	ft_fill_str(&i, &j, str, arr);
	return (str);
}
