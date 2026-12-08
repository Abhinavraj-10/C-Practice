
#include<stdio.h>
    struct Book{
    int book_id;
    char title[50];
    float price;

};
void sort(struct Book *p);

int main()
{int i;
    struct Book s[10]={
        {101, "Let_Us_C", 350.50},
    {102, "Engineering_Physics", 520.00},
    {103, "Linear_Algebra", 299.75},
    {104, "Circuit_Theory", 480.25},
    {105, "C_How_To_Program", 890.00},
    {106, "Digital_Logic", 350.50},
    {107, "Data_Structures", 410.00},
    {108, "Discrete_Math", 250.00},
    {109, "Operating_Systems", 615.80},
    {110, "Computer_Networks", 199.99}
    };
    sort(s);
    printf("sorted structure");
    for(i=0;i<10;i++)
    {
        printf("Book %d",i+1);
        printf("book-id:%d \ntitle: %s \n price:%f\n",s[i].book_id,s[i].title,s[i].price);


    }
}
void sort(struct Book *p)
 
  
  {
    int i,j;
    for (i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
        {struct Book temp;
            if(((p+i)->price) > ((p+j)->price))
            {temp=p[i];
             p[i]=p[j];
             p[j]=temp;


            }
        }
    }
  }









