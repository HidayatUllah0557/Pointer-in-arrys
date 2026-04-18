#include<stdio.h>
#include<string.h>
int main(){
	int i;
	char a[50]="Hidayat ullah";
	char *p=a;
	for(i=0; *(p+i)!='\0'; i++){
		printf("%c",*(p+i));
	}
	return 0;
}