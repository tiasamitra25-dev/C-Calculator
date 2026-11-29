#include<stdio.h>
int main()
{
	float a,b,result;
	int choice;
	printf("Enter two numbers");
	scanf("%f %f",&a,&b);
	printf("Enter your choice");
	scanf("%d",&choice);
	printf("1.ADDITION 2.SUBTRACTION 3. MULTIPLICATION 4.DIVISION");
	switch(choice)
	{
		case 1:
			result=a+b;
			printf("Result=%f",result);
			break;
		case 2:
			result=a-b;
			printf("Result=%f",result);
			break;
		case 3:
			result=a*b;
			printf("Result=%f",result);
			break;
		case 4:
			if(b!=0)
			{
				result=a/b;
				printf("Result=%f",result);
			}
			else
			{
				printf("Divison is not possible");	
			}
			break;
			default:
				printf("Invalid choice");	
			
	}			
return 0;
}
