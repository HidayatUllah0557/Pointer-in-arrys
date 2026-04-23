#include<stdio.h>
int main(){
	int i;
	int a[10]={1,2,3,4,5,6,7,8,9,10};
	int *p=a;
	  printf("%d\n",*(p+2));
	printf("%d",*(p-1));
	return 0;
}