#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	int i, len, vowel=0, consonant=0, digits=0, spaces=0;
	printf("Enter a string : ");
	gets(str);
	len=strlen(str);
	for(i=0;i<len;i++)
	{
		if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
		{
			vowel++;
		}
		else if(str[i]>='a'&&str[i]<='z'||str[i]>='A'&&str[i]<='Z')
		{
			consonant++;
		}
		else if(str[i]==' ')
		{
			spaces++;
		}
		else if(str[i]>='0'&&str[i]<='9')
		{
			digits++;
		}
	}
	printf("The no of vowels are: %d\n",vowel);
	printf("The no of consonants are: %d\n",consonant);
	printf("The no of digits are: %d\n",digits);
	printf("The no of spaces are: %d\n",spaces);
	printf("The total number of characters  are: %d\n",len-spaces);
	
}
