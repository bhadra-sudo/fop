#include <stdio.h>
int sum_of_3_digit(int);
int biggest(int);
int main()
{
	int x,sum;
	int y,big;
	printf("Enter a three digit number");
	scanf(" %d" , &x);
	sum=sum_of_3_digit(x);
	big=biggest(x);
	printf("\nsum=%d" , sum);
	printf("\nBiggest=%d",big);
	return 0;
}
int sum_of_3_digit(int a)
{
	int d1,d2,d3,s;
	d3=a%10;
	a=a/10;
	d2=a%10;
	d1=a/10;
	s=d1+d2+d3;
	return s;
}
int biggest(int a)
{
	int d1,d2,d3;
	d3=a%10;
	a=a/10;
	d2=a%10;
	d1=a/10;
	return (d1>d2 && d1>d3 ? d1: (d2>d3? d2:d3));
}

		
