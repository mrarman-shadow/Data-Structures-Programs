/*
=================================================
Program Name : Longest Valid Parentheses
Subject      : Data Structures
Language     : C
Topic        : Stack
Description  : Finds the length of the longest
               valid parentheses substring.
=================================================
*/

#include <stdio.h>
#include <string.h>

#define MAX 30005

int longestValidParentheses(char s[])
{
    int stack[MAX];
    int top = -1;
    int maxLength = 0;

    stack[++top] = -1;

    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == '(')
        {
            stack[++top] = i;
        }
        else
        {
            top--;

            if (top == -1)
            {
                stack[++top] = i;
            }
            else
            {
                int length = i - stack[top];

                if (length > maxLength)
                    maxLength = length;
            }
        }
    }

    return maxLength;
}

int main()
{
    char s[MAX];

    printf("Enter parentheses: ");
    scanf("%30000s", s);

    printf("Longest valid parentheses length: %d\n",
           longestValidParentheses(s));

    return 0;
}
//Output
/* 
Enter parentheses: )()())                 
Longest valid parentheses length: 4

Enter parentheses: ()(()            
Longest valid parentheses length: 2

Enter parentheses: ((()))
Longest valid parentheses length: 6
*/