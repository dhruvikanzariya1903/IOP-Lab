#include <stdio.h>
int main() {
	
    char ch;

    printf("enter a character: ");
    scanf(" %c", &ch);

    if (ch >= 'a' && ch <= 'z')
    printf("small case letter");
    else
    printf("not a small case letter");

    return 0;
}