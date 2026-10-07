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

void test(int size)
{
    char source[] = "0123456789abcdefgh";
    char dest[19] = "pppppppppppppppppp";
    int r;

    r = strlcpy(dest, source,size);

    printf("Copied '%s' into '%s', length %d\n",
            source,
            dest,
            r
          );
	print_bytes(dest, 19);
}

int main()
{
    test(19);
    test(10);
    test(1);
	test(0);

    return(0);
}