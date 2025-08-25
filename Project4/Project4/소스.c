#include <stdio.h>
#include <string.h>

#define KOREA "¥Î«—πŒ±π"

int main()
{
	char *string1;
	char string2[100];

	strcpy(string1, KOREA);
	strcpy(string2, KOREA);
	strcpy(string2, "∫Ω");

	return 0;
}
