#include <stdlib.h>
#include <stdio.h>

void ft_swap(char *a, char *b)
{
	char tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int	ft_strlen(char *str)
{
	int	size;

	size = 0;
	while (str[size])
		size++;
	return (size);
}

char	*order(char *str)
{
	int	i;
	int	j;

	i = 0;
	while (str[i])
	{
		j = i + 1;
		while (str[j])
		{
			if (str[i] > str[j])
				ft_swap(&str[i], &str[j]);
			j++;
		}
		i++;
	}
	return (str);
}

void	permute(char *str, int start, int end)
{
	int	i;
	if (start == end)
	{
		puts(str);
		return ;
	}
	i = start;
	while (i <= end)
	{
		ft_swap(&str[i], &str[start]);
		permute(str, start + 1, end);
		ft_swap(&str[i], &str[start]);
		i++;
	}
}

int	main(int ac, char **av)
{
	char *str;

	if (ac == 2)
	{
		str = order(av[1]);
		permute(str, 0, ft_strlen(str) - 1);
	}
	else
		return (1);
	return (0);
}

