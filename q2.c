#include<stdio.h>
#include<string.h>
int main()
{
	char email[30];
	int i,index=-1;
	printf("Enter your email:\n");
	scanf("%s",email);
	int len=strlen(email);
	for(i=0;i<len;i++)
	{
		if(email[i]=='@')
		{
			index=i;
		}
	}
	if(index==-1)
	{
		printf("INVALID EMAIL\n");
	}
	printf("The domain of the email is: ");
	for(i=index+1;i<len;i++)
	{
		printf("%c",email[i]);
	}
}
