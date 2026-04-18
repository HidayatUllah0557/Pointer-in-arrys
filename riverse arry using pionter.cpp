#include<stdio.h>
#include<string.h>
int main(){
	char a[50];
	int num,i;
	char *p=a;
	printf("Enter the string\n");
	gets(a);
	num=strlen(a);
	for(i=num-1; i>=0; i--){
		printf("%c",*(p+i));
	}
	return 0;
}