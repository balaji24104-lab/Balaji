#include<stdio.h>
#include<ctype.h>
int main()
{
    char s[200];
    int i,v=0,c=0,d=0,sp=0;
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i]!='\0';i++)
    {
        char ch=tolower(s[i]);
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            v++;
        else if(isalpha(ch))
            c++;
        else if(isdigit(ch))
            d++;
        else if(ch==' ')
            sp++;
    }
    printf("Vowels=%d\nConsonants=%d\nDigits=%d\nSpaces=%d",v,c,d,sp);
    return 0;
}
