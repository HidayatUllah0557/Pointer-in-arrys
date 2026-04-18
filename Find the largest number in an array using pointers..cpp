#include<stdio.h>
int main(){
	int a[5]={1,2,3,5,4};
	int num=a[0],i;
	int *p=&num;
	for(i=0; i<5; i++){
		if(a[i]>num){
			num=a[i];
		}
	}
	printf("The maximum number:%d",*p);
	return 0;
}