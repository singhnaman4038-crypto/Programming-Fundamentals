#include<stdio.h>
#define max 3
int a[max];
int top = -1;
void push(int value);
int main()
{
    int a,data;
    while(1)
    {
        printf("enter 1 for push\n");
        printf("enter 2 for exit\n");

        printf("enter your choice :  ");
        if (scanf("%d", &a) != 1) return 1;

        switch(a)
        {
            case 1:
                 printf("enter your values to be pushed : ");
                 if (scanf("%d", &data) != 1) return 1;
                 push(data);
                 break;
            case 2:
                return 0;
                break;
            default :
                    printf("invalid option\n");
                    break;

            
        }
    }
}

void push(int value)
{
    if(top== max-1)
    {
        printf("stack is overflow\n");
    }
    else
    {
        top++;
        a[top]=value;
        printf("%d\n",value);
    }
}
