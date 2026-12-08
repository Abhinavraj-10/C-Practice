#include<stdio.h>
void display(int a,int b,int k[a][b]);
void multiplication(int a1,int b1,int k1[a1][b1],int a2,int b2,int k2[a2][b2]);
int main()
{int r1,c1,r2,c2,i,j;
    printf("Matrix A\n");
    printf("No of rows:");
    scanf("%d",&r1);
    printf("No of columns:");
    scanf("%d",&c1);
printf("Matrix B\n");
    printf("No of rows:");
    scanf("%d",&r2);
    printf("No of columns:");
    scanf("%d",&c2);
printf("Matrix A\n");
 int a[r1][c1];
int b[r2][c2];
for (i=0;i<r1;i++)
{for (j=0;j<c1;j++){
    printf("Element at %d row %d column",i+1,j+1);
    scanf("%d",&a[i][j]);
}}
printf("Matrix B\n");
for(i=0;i<r2;i++)
{for (j=0;j<c2;j++){
    printf("Element at %d row %d column ",i+1,j+1 );
    scanf("%d",&b[i][j]);}
}
 printf("Matrix A\n");
 display(r1,c1,a);
printf("Matrix B\n");
 display(r2,c2,b);
printf("Now mUltiplication\n");
if (c1==r2)
{
    printf("multiplication possible\n");
    multiplication(r1,c1,a,r2,c2,b);

}
else{
    printf("Matrix multiplication is not possible");
}
return 0;
}
void display(int r,int c,int k[r][c])
{
    int i,j;
    for (i=0;i<r;i++)
    {
        for (j=0;j<c;j++)
        {
            printf("%d ",k[i][j]);


        }
        printf("\n");
    
    }
   
};

void multiplication(int r1,int c1,int a[r1][c1],int r2,int c2,int b[r2][c2])
{int i,j,k;
    int c[r1][c2];
    for (i=0;i<r1;i++)
    {
        for (j=0;j<c2;j++)
            
            {c[i][j]=0;
             for (k=0;k<c1;k++)
                {
            c[i][j]+=a[i][k]*b[k][j];
                }
             
        }


    }   
    
    display(r1,c2,c);

};


