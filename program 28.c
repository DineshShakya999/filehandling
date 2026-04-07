#include<stdio.h>
struct person
{
	int id;
	char name[10];
}p[2];
int main()
{
	int i;
	struct person pp[2];
	FILE *fp;
	fp=fopen("person.dat","w");
	for(i=0;i<2;i++)
	{
		printf("enter id and name of person %d",i+1);
		scanf("%d%s",&p[i].id,p[i].name);
		
	}
	fwrite(p,sizeof(p),2,fp);
	fclose(fp);
	
	fp=fopen("person.dat","r");
	fread(pp,sizeof(pp),2,fp);
	printf("id\t name\n");
	for(i=0;i<2;i++)
	{
		printf("%d\t%s\n",pp[i].id,pp[i].name);
	}
	fclose(fp);
}
