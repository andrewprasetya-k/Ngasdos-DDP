#include<stdio.h>
#include<windows.h>

int main(){
	int a,b,c;
	a = 1;
	b = 5;
	c = 1;
	while (a < b)
	{
		printf("\n");
		do
		{
			printf(" ");
			c++;
		} while (c <= 2*b-1);
		c = 1;
		do
		{
			printf("*");
			c++;
		} while (c <= 2*a);
		a++;
	}
	
	
	
	return 0;   
}