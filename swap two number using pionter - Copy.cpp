#include<stdio.h>
int main(){
	int x=5;
	int y=6;
	int *temp;
	int *p1;
	int *p2;
	p1=&x;
	p2=&y;
	temp=p1;
	p1=p2; 
	p2=temp;
	printf("the value of x=%d\n",*p1);
	printf("the value of y=%d",*p2);
	return 0;
}