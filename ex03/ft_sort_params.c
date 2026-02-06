#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	while(*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return(*s1 - *s2);
}

void	ft_swap(char **a, char **b)
{
	char *s;
	s = *a;
	*a = *b;
	*b = s;
}

void	ft_sort_params(int argc, char *argv[])
{
	int i;
	while(argc > 2)
	{
		i = 1;
		while(i < argc - 1)
		{
			if(ft_strcmp(argv[i], argv[i + 1]) > 0)
				ft_swap(&argv[i], &argv[i + 1]);
			i++;
		}
		argc--;
	}
}
void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	if(*str)
	{
		write(1, str, 1);
		ft_putstr(str + 1);
	}
}

int main(int argc, char *argv[])
{
	int i;
	ft_sort_params(argc, argv);
	i = 1;
	while(i < argc)
	{
		ft_putstr(argv[i]);
		ft_putchar('\n');
		i++;
	}
}


