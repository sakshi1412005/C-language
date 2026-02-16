#include<stdio.h>
int main()
{
	int marks;
	printf("enter your marks:");
	scanf("%d",&marks);
	if(marks>=90){
		printf("best score");
	}else if(marks>=80){
		printf("medium score");
		
	}else if(marks>=60){
		printf("less score");
	}else{
		printf("fail");
	}
}
