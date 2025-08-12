#include<stdio.h>
#include<string.h>
struct student{
	char name[100];
	int roll_number;
	float marks;
};

int main()
{
	struct student Student_list[50];
	
	strcpy(Student_list[0].name,"Dev");
	Student_list[0].roll_number=1;
	Student_list[0].marks=90;
	
	printf("Student Name is : %s\n",Student_list[0].name);
	printf("Student Roll No is : %d\n",Student_list[0].roll_number);
	printf("Student Marks is : %f\n\n",Student_list[0].marks);
	
	
	strcpy(Student_list[1].name,"Disha");
	Student_list[1].roll_number=2;
	Student_list[1].marks=92;
	
	printf("Student Name is : %s\n",Student_list[1].name);
	printf("Student Roll No is : %d\n",Student_list[1].roll_number);
	printf("Student Marks is : %f\n\n",Student_list[1].marks);
	
	strcpy(Student_list[2].name,"Kishan");
	Student_list[2].roll_number=3;
	Student_list[2].marks=94;
	
	printf("Student Name is : %s\n",Student_list[2].name);
	printf("Student Roll No is : %d\n",Student_list[2].roll_number);
	printf("Student Marks is : %f\n\n",Student_list[2].marks);


	printf("\n");


	return 0;
}
