#include<stdio.h>
int main(){
	int x;
	int *p;
	printf("Enter the number\n");
	scanf("%d",&x);
	p=&x;
	printf("%d",p);
	return 0;
}