#include<stdio.h>
int palindrome(char s[],int l);
int main()
{
    printf("Enter a string");
    char s[50];
    scanf("%s",s);
    int c=0;
    int i=0;

    while(s[i]!='\0')
    {
        c+=1;
        i+=1;
    }
    printf("Length of the string :%d",c);
    int a= palindrome(s,c);
    if (a==1)
    {
        printf("\n%s is a palindrome",s);}

    else
    {
        printf("\n%s is not a palindrome",s);
    }
    return 0;

}
int palindrome(char s[],int l)
{
    int i;
    for (i=0;i<l;i++)
    {
        if (s[i]==s[l-1-i])
        {
            continue;
        }
        else
        {
            return 0;
        }
        //return 1;
        
    }
    return 1;
};
