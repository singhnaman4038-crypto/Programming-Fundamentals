#include<stdio.h>
int main()
{
    int i,num,position,size;
    int a[20];
    printf("enter size of array : ");
    if (scanf("%d", &size) != 1 || size < 0 || size >= 20) return 1;
    printf("enter your array element : \n");
    for(i=0;i<size;i++)
    {
        if (scanf("%d", &a[i]) != 1) return 1;
    }
    printf("before elements \n");
    for(i=0; i<size; i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");

    printf("enter number want to insert : ");
    if (scanf("%d", &num) != 1) return 1;

    printf("enter which position you want to insert : ");
    if (scanf("%d", &position) != 1 || position < 1 || position > size + 1) return 1;

    for(i=size-1; i>=position-1; i--) // jo ye i=size-1 hai voto end me le aayega arr then condtion ye hai ki i hamra>= position-1 hona hai
    {
        a[i+1]=a[i];
    }
    a[position-1]=num;
    size++;

    printf("after insertion \n");
    
    for(i=0;i<size;i++)
    {
        printf("%d ",a[i]);
    }
}
