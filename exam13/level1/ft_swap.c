#include <unistd.h>
void	ft_putnbr(int n)
{
	if (n >= 10)
	{
		ft_putnbr(n / 10);
		ft_putnbr(n % 10);
	}
	else
	{
		char c = n + '0';
		write(1, &c, 1);
	}
}

void	ft_swap(int *a, int *b)
{
    int tmp ;
    tmp = *a ;
    *a = *b ;
    *b = tmp ;
}
int main()
{
    int a = 9;
    int b = 10;
    ft_swap(&a,&b);
    ft_putnbr(a);
    write(1,"\n", 1);
    ft_putnbr(b);
    return 0 ;
}
