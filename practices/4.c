#include <stdio.h>

int stack[260];
int num;

void push(int x)
{
    stack[++num] = x;
}

void pop()
{
    num--;
}

int empty()
{
    if (num == 0)
        return 1;
    else
        return 0;
}

int size()
{
    return num;
}

int top()
{
    return stack[num];
}


int main()
{
    int x = 0;
    char ch;
    while ((ch = getchar()) != '@'){
        x = 0;
        ch != '.') x = x*10 + (ch - '0');
        push(x);
        if(ch = '+') push(top() + top());
        else if (ch = '-') push(top() - top());
        else if (ch = '*') push(top() * top());
        else push(top() / top());
    }
    printf("%d", top());

    return 0;
}
