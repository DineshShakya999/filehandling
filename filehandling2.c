//getw()[read fn] and putw()[write fn]
//wap that write and read an  integer to/from a data file

#include<stdio.h>
int main()
{
	FILE *fp;
	int a, n[a],m[a],i;
	printf("enter value of a:");
	scanf("%d",&a);
	for(i=0;i<a;i++)
	{
	printf("\nenter any number:");
	fp=fopen("num.txt","w");
	scanf("%d",&n[i]);
	putw(n[i],fp);
	fclose(fp);

	
	fp=fopen("num.txt","r");
	m[i]=getw(fp);
	printf("\nthe output is %d\n",m[i]);
	fclose(fp);
    }
}
