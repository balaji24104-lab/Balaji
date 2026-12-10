#include<stdio.h>
int main()
{
    char s[200];
    int i,ch=0,w=0,sp=0,ns=0,in=0;
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i]!='\0'&&s[i]!='\n';i++)
    {
        ch++;
        if(s[i]==' ')
        {
            sp++;
            in=0;
        }
        else
        {
            ns++;
            if(in==0)
            {
                w++;
                in=1;
            }
        }
    }
    printf("Characters=%d\n",ch);
    printf("Words=%d\n",w);
    printf("Spaces=%d\n",sp);
    printf("Without Spaces=%d",ns);
    return 0;
}
