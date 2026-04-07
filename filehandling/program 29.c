#include<stdio.h>
int main()
{
	int ch;
	char old[20],new[20];
	printf("1> rename\n 2> remove\n enter your option:");
	scanf("%d",&ch);
	switch(ch)
	{
		case 1:
			printf("enter file name to raname:");
			scanf("%s",old);
			printf("enter new name:");
			scanf("%s",new);
			rename (old,new);
			printf("rename successfull");
			break;
				
		case 2:
			printf("enter file to delete:");
			scanf("%s",old);
			remove(old);
			printf("remove successfull");
			break;
		
		default:
			printf("invalid input");
	}
}
