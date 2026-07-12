#include <unistd.h>

int hasdouble(char *str , char c , int index)
{
    int i = 0 ;
    while (str[i] && i< index) 
    {
        if(str[i] == c)
            return 1;
        i++;         
    }
    return 0 ;
    
}

int main(int argc , char **argv)
{
    if (argc != 3)
    {
        write(1,"\n", 1);
        return 0;
    }    
    int i = 0;
    int j= 0;
    while(argv[1][i])
    {
       
       if (!hasdouble(argv[1], argv[1][i] , i) )
       {
            write(1, &argv[1][i] , 1);
       }
       i++ ;
    }
    while (argv[2][j])
    {
        if (!hasdouble(argv[2], argv[2][j] , j) && !hasdouble(argv[1], argv[2][j] , i) )
       {
            write(1, &argv[2][j] , 1);
       }
       j++;
    }
       
write(1,"\n", 1);
return (0);
}  

