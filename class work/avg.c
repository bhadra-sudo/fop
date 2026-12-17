#include <stdio.h>

float average(int, int, int);

int main()
{
	int a, b, c;
	float d;
	
	a=3;
	b=4;
	c=5;
	d=average(a, b, c);
	
	printf("\naverage of %d, %d, and %d = %.2f" , a, b, c, d);
	return 0;
}
float average(int p, int q, int r)
{
	return (p + q + r) / 3.0;
}
