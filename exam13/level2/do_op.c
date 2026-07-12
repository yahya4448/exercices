#include <unistd.h>
#include <stdio.h> 

int ft_atoi(const char *str)
{
    int i = 0;
    int sign = 1;
    int result = 0;

    while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
    {
        i++;
    }
    if (str[i] == '+' || str[i] == '-')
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
    return (result * sign);
} 

int main(int argc, char **argv)
{
    
    if (argc != 4)
    {
        write(1, "\n", 1);
        return (0);
    }    

    int num1 = ft_atoi(argv[1]);
    int num2 = ft_atoi(argv[3]);
    int res = 0;

    if (argv[2][0] == '+')
        res = num1 + num2;
    else if (argv[2][0] == '-')
        res = num1 - num2;
    else if (argv[2][0] == '*')
        res = num1 * num2;
    else if (argv[2][0] == '/')
        res = num1 / num2;
    else if (argv[2][0] == '%')
        res = num1 % num2;

    
    printf("%d\n", res);

    return (0);
}