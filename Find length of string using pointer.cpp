#include<stdio.h>
int main(){
	char a[50];
	char *p=a,i;
	int count=0;
	printf("Enter the letter\n");
	scanf("%s",a);
	for(i=0; *(p+i)!='\0'; i++){
		count++;
	}
	printf("The length =%d",count);
	return 0;
}