#include<stdio.h>
int main(){
	int x=4;
	int *p=&x;
	int y;
	printf("the first value of x=%d\n",x);
	*p=20;
	printf("the second value of x=%d",*p);
	return 0;
}