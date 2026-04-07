#include<stdio.h>
int main()
{
	FILE *fp;
	int roll;
	char name[10];
	fp=fopen("student.txt","w");
	int i=0;
	do
	{
		printf("enter roll,name of student %d=",i+1);
		scanf("%d%s",&roll,name);
		fprintf(fp,"%d%s",roll,name);
	}
	while(i<5);
	fclose(fp);
}
