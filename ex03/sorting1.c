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

void	ft_sort_args(int argc, char *argv[])
{
	int i;

	while (argc > 2)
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

#include <stdio.h>
int main(int argc, char *argv[])
{
	char *s1[] = {"name", "game"};
	char *s2[] = {"same", "lame"};
	//printf("%d\n", ft_strcmp(s1, s2));
	//ft_swap(&s1[0], &s2[0]);
	//printf("%s / %s\n", s1[0], s2[0]);
	ft_sort_args(argc, argv);
	int i;
	i = 1;
	while(i < argc)
	{
		printf("%s\n", argv[i]);
		i++;
	}


}
