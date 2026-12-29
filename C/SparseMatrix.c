#include<stdio.h>
int main(void)
{
    int i,j;
    int a[3][3];
    printf("enter matrix element :\n");
    for(i=0; i<3;i++)
    {
        for(j=0;j<3; j++)
        {
            if (scanf("%d", &a[i][j]) != 1) return 1;
        }
    }
    for(i= 0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    int k=0;
    int b[10][3];
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(a[i][j]!=0)
            {
                b[k][0]=i;
                b[k][1]=j;
                b[k][2]=a[i][j];
                k++;
            }
        }
    }
    for(i=0;i<k;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }
}
