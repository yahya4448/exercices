#include <unistd.h>

int	ft_atoi(const char *str)
{
    int i = 0;
    int sign = 1;
    int result = 0;

    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
    {
        i++;
    }
    
    if (str[i] == '+' || str[i] == '-' )
    {
        if (str[i] == '-')
        {
            sign = -1;
        }
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result * sign );
}

void	ft_putnbr(int n)
{
	char	c;

	if (n >= 10)
		ft_putnbr(n / 10);
	c = (n % 10) + '0';
	write(1, &c, 1);
}

int is_prime(int nb)
{
    int i = 2;
    if(nb <= 1)
    {
        return 0;
    }
    while (i * i <= nb)
    {
        if(nb % i == 0)
        {
           return 0;
        }
        i++;    
    }
    return 1;
} 


int main(int argc , char **argv)
{
    if (argc != 2 )
    {
        write(1,"0\n", 2);
        return 0;
    }
    
    int n = ft_atoi(argv[1]);

    if (n <= 0)
    {
        write(1, "0\n", 2);
        return (0);
    }
    int i = 2;
    int s= 0;
    while(i <= n)
    {
        if(is_prime(i))
        {
           s = s + i;
        }
        i++;  
    }
ft_putnbr(s);
write(1,"\n", 1);
return (0);
}  

