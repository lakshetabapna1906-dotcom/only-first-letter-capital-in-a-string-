#include<stdio.h>
int main()
{
    char str[50];
    printf("Enter a string \n");
    gets(str);
    void prntstr(char []);

    prntstr(str);

}

void prntstr(char s[])
{
    char*ptr=s;
    while(*ptr !='\0')
    {   if(*ptr >= 'a' && *ptr <= 'z')
          *ptr -=32;
        else
        if(*ptr >= 'A' && *ptr <= 'Z')
          *ptr +=32;
        printf("%c ", *ptr);
        ptr++;
    }
    printf("\nLength of the string is %d.\n",ptr-s);
    printf("The original string in Toggle case;%s\n",s);

}
