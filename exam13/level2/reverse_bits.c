#include <unistd.h>
#include <stdio.h>


unsigned char	reverse_bits(unsigned char octet)
{
    int i = 8;
    unsigned char res = 0 ;
    while (i > 0)
    {
        res = ( res << 1)  | (octet & 1);
        octet = octet >> 1;
        i-- ;
    }
    return (res);
}
int	main(void)
{
	unsigned char c;

	c = '&';
	write(1, &c, 1);
	write(1, "\n", 1);
	c = reverse_bits(c);
	write(1, &c, 1);
	write(1, "\n", 1);
	return (0);
}