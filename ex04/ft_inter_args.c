#include <unistd.h>

void	ft_putchar(char c)
{
	write (1, &c, 1);
}

void	ft_print_round(int argc, char **argv, int n)
{
	int i;
	int first;

	i = 1;
	first = 1;
	while(i < argc)
	{
		if(argv[i][n])
		{
			if(!first)
				ft_putchar(' ');
			ft_putchar(argv[i][n]);
			first = 0;
		}
		i++;
	}
	ft_putchar('\n');
}
void	ft_interleave_args(int argc, char **argv)
{
	int n;
	int i;
	int has_char;
	int len[1024];

	n = 0;
	
	while(1)
	{
		has_char = 0;
		i = 1;
		while(i < argc)
		{
			if(argv[i][n] != '\0')
				has_char = 1;
			i++;
		}
		if(!has_char)
			break;
		ft_print_round(argc, argv, n);
		n++;
	}
}
#include <stdio.h>
int main(int argc, char **argv)
{
	printf("\033[36mTEST\033[0m\n");
	ft_interleave_args(argc, argv);
	printf("\033[32mEND\033[0m\n");
	//char c[] ="name";
	//ft_putchar_safe(c);
}
