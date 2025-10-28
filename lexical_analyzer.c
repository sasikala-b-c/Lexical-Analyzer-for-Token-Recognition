#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char ch, str[100];
    int i = 0;

    printf("Enter an expression: ");
    gets(str);

    printf("\nTokens are:\n");
    while (str[i] != '\0') {
        ch = str[i];

        if (isalpha(ch))
            printf("%c - Identifier\n", ch);
        else if (isdigit(ch))
            printf("%c - Constant\n", ch);
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '=')
            printf("%c - Operator\n", ch);
        else if (ch == ';')
            printf("%c - Terminator\n", ch);
        else if (ch == '(' || ch == ')')
            printf("%c - Parenthesis\n", ch);
        else if (ch == ' ')
            ; // skip space
        else
            printf("%c - Unknown token\n", ch);

        i++;
    }

    return 0;
}