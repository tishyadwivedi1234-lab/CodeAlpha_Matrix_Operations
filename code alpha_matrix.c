#include <stdio.h>

int main()
{
    int choice;
    int r1, c1, r2, c2;
    int a[10][10], b[10][10], result[10][10];
    int i, j, k;

    do
    {
        printf("\nMATRIX OPERATIONS \n");
        printf("1. Addition\n");
        printf("2. Multiplication\n");
        printf("3. Transpose\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter rows and columns of matrices: ");
                scanf("%d%d", &r1, &c1);

                printf("Enter First Matrix:\n");
                for(i=0;i<r1;i++)
                    for(j=0;j<c1;j++)
                        scanf("%d",&a[i][j]);

                printf("Enter Second Matrix:\n");
                for(i=0;i<r1;i++)
                    for(j=0;j<c1;j++)
                        scanf("%d",&b[i][j]);

                printf("\nAddition:\n");
                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c1;j++)
                    {
                        printf("%d ", a[i][j] + b[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 2:
                printf("Enter rows and columns of First Matrix: ");
                scanf("%d%d", &r1, &c1);

                printf("Enter rows and columns of Second Matrix: ");
                scanf("%d%d", &r2, &c2);

                if(c1 != r2)
                {
                    printf("Matrix multiplication not possible!\n");
                    break;
                }

                printf("Enter First Matrix:\n");
                for(i=0;i<r1;i++)
                    for(j=0;j<c1;j++)
                        scanf("%d",&a[i][j]);

                printf("Enter Second Matrix:\n");
                for(i=0;i<r2;i++)
                    for(j=0;j<c2;j++)
                        scanf("%d",&b[i][j]);

                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c2;j++)
                    {
                        result[i][j]=0;

                        for(k=0;k<c1;k++)
                        {
                            result[i][j] += a[i][k] * b[k][j];
                        }
                    }
                }

                printf("\nMultiplication:\n");
                for(i=0;i<r1;i++)
                {
                    for(j=0;j<c2;j++)
                        printf("%d ", result[i][j]);
                    printf("\n");
                }
                break;

            case 3:
                printf("Enter rows and columns: ");
                scanf("%d%d",&r1,&c1);

                printf("Enter Matrix:\n");
                for(i=0;i<r1;i++)
                    for(j=0;j<c1;j++)
                        scanf("%d",&a[i][j]);

                printf("\nTranspose:\n");
                for(i=0;i<c1;i++)
                {
                    for(j=0;j<r1;j++)
                        printf("%d ",a[j][i]);
                    printf("\n");
                }
                break;

            case 4:
                printf("Exiting Program...\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 4);

    return 0;
}