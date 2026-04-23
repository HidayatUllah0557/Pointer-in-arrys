#include<stdio.h>
int main(){
	int x=4;
	int *p1=&x;
	int **p=&p1;
	 **p=50;
	 printf("%d",x);
	return 0;
}
