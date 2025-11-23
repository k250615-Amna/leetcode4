#include <stdio.h>

int main(){
	struct Student{
		int age;
		char firstName[50];
		char lastName[50];
		int standard;
	};
	struct Student s1;
	printf("Enter your age: ");
	scanf("%d", &s1.age);
	printf("\nEnter your first name: ");
	scanf("%s", s1.firstName);
	printf("\nEnter your last name: ");
	scanf("%s", s1.lastName);
	printf("\nEnter the standard of the student: ");
	scanf("%d", &s1.standard);
	
	printf("\tStudent information\n");
	printf("%d %s %s %d", s1.age,s1.firstName,s1.lastName,s1.standard);
}
