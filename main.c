#include<stdio.h>
int rowcheck(int a[9][9])
{
    int c[10]={0};
    for(int i=0;i<9;i++)
    {
        for(int j=0;j<9;j++)
        {
             c[a[i][j]]++;

        }
        for(int k=1;k<=9;k++)
        {
            if(c[k]!=1)
            {
                printf("Row %d is invalid\n",i+1);
                return 0;
            }
            for(k=1;k<=9;k++)
            {
                c[k]=0;
            }
        }
    }
    return 1;
}
int cubecheck(int a[9][9])
{
    int c[10]={0},count=0;
    for(int m=0;m<9;m+=3){
        for(int b=0;b<9;b+=3){
            for(int i=m;i<m+3;i++){
                for(int j=b;j<b+3;j++){
                    c[a[i][j]]++;
                }
            }
            count++;
            for(int k=1;k<=9;k++)
            {
                if(c[k]!=1)
                {
                    printf("Cube %d is invalid\n",count+1);
                    return 0;
                }
            }
            count++;
            for(int k=1;k<=9;k++)
            {
                c[k]=0;
            }
        }
    }
    return 1;
}
int colcheck(int a[9][9])
{
    int c[10]={0};
    for(int j=0;j<9;j++)
    {
        for(int i=0;i<9;i++)
        {
             c[a[i][j]]++;

        }
        for(int k=1;k<=9;k++)
        {
            if(c[k]!=1)
            {
                printf("Column %d is invalid\n",j+1);
                return 0;
            }
            for(k=1;k<=9;k++)
            {
                c[k]=0;
            }
        }
    }
    return 1;
}
int main()
{
    int a[9][9];
    printf("Enter the Sudoku grid (9x9):\n");
    for(int i=0;i<9;i++)
    {
        for(int j=0;j<9;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    if(rowcheck(a) && colcheck(a) && cubecheck(a))
    {
        printf("The Sudoku grid is valid.\n");
    }
    else
    {
        printf("The Sudoku grid is invalid.\n");
    }
    return 0;
}