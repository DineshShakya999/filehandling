//wap to write and read character to or from data file using getc()[read fn} anad putc()[write fn]
#include<stdio.h>
int main()
{
	FILE *f;
	char ch;
	printf("Input data(to exit press ctrl+z):");
	f=fopen("data.txt","w");
	while((ch=getchar())!=EOF)
	putc(ch,f);
	fclose(f);
	
	printf("output data:");
	f=fopen("data.txt","r");
	while((ch=getc(f))!=EOF)
	putchar(ch);
	fclose(f);
	return 0;
}

