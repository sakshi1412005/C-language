#include<stdio.h>
int main(){
	int a;
	printf("enter value of a:");
	scanf("%d",&a);
	switch(a)
	{
		case 1:
			{
				printf("gujrati");
				break;
			}
			case 2:
				{
					printf("english");
					break;
				}
				default:
					{
						printf("invalid");
						break;
					}
	}
}
