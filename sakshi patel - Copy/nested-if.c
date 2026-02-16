#include<stdio.h>
int main(){
	int num1=9,num2=20;
	printf("enter the number:");
	scanf("%d",&num1,&num2);
	if(num2>num1){
		printf("num2 is greater\n");
		if(num2%2==0){
			printf("even\n");
		}else{
			printf("odd\n");
		}
	}else{
		printf("num1 is greater\n");
	}
}
