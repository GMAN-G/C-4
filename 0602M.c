#include <stdio.h>

int main(void)
{
	int i, j, k;

	int a[3][3]={{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
	
	for (i = 0; i < 3; i++)
	{
		k = 0;
		for (j = 0; j < 3; j++)
		{
			printf("%d", a[i][j]);
			printf(" ");
			k = k + a[i][j];
		}
		printf("%d \n", k);
	}
	return 0;
}