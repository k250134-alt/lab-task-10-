#include<stdio.h>
int main()
{
	char password[50];
	int length,i, uppercaseletter=0,digit=0,specialcharacter=0;
	printf("Enter your password:\n");
	scanf("%s",password);
	length=strlen(password);
	if(length<8)
	{
		printf("Your password must contain at least 8 characters!");
		return 0;
	}
	for(i=0;i<length;i++)
	{
		if(password[i]>='A'&&password[i]<='Z')
		{
			uppercaseletter=1;
		}
		if(password[i]>='1'&&password[i]<='9')
		{
			digit=1;
		}
		if(password[i]=='!'||password[i]=='#'||password[i]=='@'||password[i]=='$'||password[i]=='%')
		{
			specialcharacter=1;
		}
	}
	if(uppercaseletter&&digit&&specialcharacter)
	{
		printf("You have a very strong password!\n");
	}
	else
	{
		printf("Your password must contain:\n");
		if(!uppercaseletter)
		{
			printf("-At least one uppercase letter.\n");
		}
		if(!digit)
		{
			printf("-At least one digit.\n");
		}
		if(!specialcharacter)
		{
			printf("-At least one special character.\n");
		}
	}
}
