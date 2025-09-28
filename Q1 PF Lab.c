#include<stdio.h>
int main()
{
	int age;
    printf("Movie Theatre Charges\n");
	printf("Enter age:");
	scanf("%d",&age);
	
	if(age > 0 && age<5){
	printf("Ticket Price: Free");
	}
	else if(age >= 5 && age <= 65){
		printf("Ticket Price: Standard");
		}
	else if(age > 65){
		printf("Ticket Price: Discount");
	}
	else{
		printf("Invalid Age");
	}
	return 0;
}
