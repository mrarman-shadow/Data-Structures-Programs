/*
=================================================
Program Name : Valid Parentheses
Subject      : Data Structures
Language     : C
Topic        : Stack
Description  : Checks whether the given brackets
               are balanced and correctly matched.
=================================================
*/

#include <stdio.h>
#include <string.h>

#define MAX 10000

int isValid(char s[])
{
    char stack[MAX];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++)
    {
        char ch = s[i];

        // Push opening brackets
        if (ch == '(' || ch == '{' || ch == '[')
        {
            stack[++top] = ch;
        }
        // Check closing brackets
        else
        {
            if (top == -1)
                return 0;

            char last = stack[top--];

            if ((ch == ')' && last != '(') ||
                (ch == '}' && last != '{') ||
                (ch == ']' && last != '['))
            {
                return 0;
            }
        }
    }

    return top == -1;
}

int main()
{
    char s[MAX];

    printf("Enter brackets: ");
    scanf("%9999s", s);

    if (isValid(s))
        printf("Valid Parentheses\n");
    else
        printf("Invalid Parentheses\n");

    return 0;
}
//Output
/*Enter brackets: ([{}])
Valid Parentheses*/