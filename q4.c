#include <stdio.h>
#include <string.h>

void encryption(char message[], char result[], int size)
{
	int i;
    for(i = 0; i < size; i++)
    {
        if (message[i] >= 'a' && message[i] <= 'z' || message[i] >= 'A' && message[i] <= 'Z')
            result[i] = message[i] + 3;
        else
            result[i] = message[i];
    }
    result[size] = '\0';
    printf("The encrypted message is: %s\n", result);
}

void decryption(char message[], char result[], int size)
{
	int i;
    for( i = 0; i < size; i++)
    {
        if (message[i] >= 'a' && message[i] <= 'z' || message[i] >= 'A' && message[i] <= 'Z')
            result[i] = message[i] - 3;
        else
            result[i] = message[i];
    }
    result[size] = '\0';
    printf("The decrypted message is: %s\n", result);
}

int main()
{
    char message[200];
    printf("Enter a message: ");
    gets(message);

    int size = strlen(message);
    char encrypted[size + 1], decrypted[size + 1];

    encryption(message, encrypted, size);
    decryption(encrypted, decrypted, size);

    return 0;
}

