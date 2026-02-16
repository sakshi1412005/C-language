#include<stdio.h>
int main()
{
	int marks;
	printf("enter your marks:");
	scanf("%d",&marks);
	if(marks>=90){
		printf("\nexcellent marks");
	}
	else if(marks>=80){
		printf("\nbetter marks");
	}
	else if(marks>=70){
		printf("\ngood marks");
	}
	else{
		printf("\nfail");
	}
	switch(marks){
		case 1:
			{
				printf("\ngrade A");
				break;
			}
			case 2:
				{
					printf("\ngrade B");
					break;
					
				}
				case 3:
					{
						printf("\ngrade C");
						break;
					}
					default:{
						printf("\ngrade D");
						break;
					}
	}
}
