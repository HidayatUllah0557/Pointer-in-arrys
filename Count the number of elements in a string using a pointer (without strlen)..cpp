#include<stdio.h>
int main(){
	char a[50];
	char *p;
	int count=0,i;
	printf("Enter the string\n");
	gets(a);
	p=a;
    for(i=0; *(p+i)!='\0'; i++){
     	count++;
	 }
	 printf("The number of elements:%d\n",count);
	return 0;
}