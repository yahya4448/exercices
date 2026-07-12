#include <unistd.h>


void ft_print_combn(int n)
{
    int i = 0 ;
    int j ;
    char c ;
    while (i <= 98)
    {
        j = i+ 1;
        while (j <= 99)
        {
            c = (i / 10) + '0';
            write(1,&c,1);
            c = (i % 10) + '0' ;
            write(1,&c,1);

            write(1," ", 1);

            c = (j / 10) + '0';
            write(1,&c,1);
            c = (j % 10) + '0' ;
            write(1,&c,1);

            if ( !( i == 98  && j == 99))
             write(1,", ",2);
        
        j++;     
        }

    i++;    
    }
      
}
int main()
{
    ft_print_comb2() ;
    return 0 ;
}