#include<stdio.h>
#include<string.h>

#define S 20

int top = -1;
char stack[S];

void push(char ch)
{
    if(top == S-1)
        printf("Stack is full\n");
    else
        stack[++top] = ch;
}

char pop()
{
    if(top == -1)
    {
        printf("Stack is empty\n");
        return '\0';
    }

    return stack[top--];
}

int main()
{
    int i;
    char str[S];

    printf("Enter the string: ");
    fgets(str, S, stdin);

    str[strcspn(str, "\n")] = '\0';

    for(i = 0; i < strlen(str); i++)
    {
        push(str[i]);
    }

    for(i = 0; i < strlen(str); i++)
    {
        str[i] = pop();
    }

    printf("Reversed string = %s\n", str);

    return 0;
}