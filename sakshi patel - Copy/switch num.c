#include<stdio.h>
int main(){
	int num1,num2;
	int choice;
	printf("enter value of num1:");
	scanf("%d",&num1);
	printf("enter value of num2:");
	scanf("%d",&num2);
	printf("\n1.addition");
	printf("\n2.multiplication");
	printf("\n3.substraction");
	printf("\n4.division");
	
	printf("\nenter your choice");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			{
				printf("%d",num1+num2);
				break;
			}
			case 2:
				{
					printf("%d",num1*num2);
					break;
				}
				case 3:
					{
						printf("%d",num1-num2);
						break;
					}
					case 4:
						{
							printf("%d",num1/num2);
							break;
						}
						default:
							{
								printf("invalid");
								break;
							}
	}
	
}
