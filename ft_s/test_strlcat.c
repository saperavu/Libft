#include <stdio.h>
#include <bsd/string.h>

void print_bytes(char *buf, int len)
{
	int i = 0;
	while (i < len)
	{
		printf("%d ", buf[i]);
		i++;
	}
	printf("\n");
}

// int main()
// {
//     char dest[6] = "01234";
//     char src[6] = "56789";
//     int r;
// 	int size;

// 	size = 6;
//     r = strlcat(dest, src, size);

// 	printf("%s\n", dest);
// 	print_bytes(dest, 12);
//     printf("Value returned: %d\n",r);
//     if( r > size )
//         puts("String truncated");
//     else
//         puts("String was fully copied");

//     return(0);
// }

int main()
{
    char dest[6] = "01234";
    char src[6] = "56789";
	printf("%s\n", dest + src);
    return(0);
}