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
       
       if (!hasdouble(argv[1], argv[1][i] , i))
       {
         j = 0 ;
         while (argv[2][j])
            {
                if(argv[1][i] == argv[2][j])
                {
                    write(1,&argv[1][i],1);
                    break;
                }    
                j++; 
            }
        }
    i++;   
    }    
write(1,"\n", 1);
return (0);
}  

