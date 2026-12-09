#include <stdio.h>
#include <string.h>
int main()
{
    int pos;
    char str[100];
    char mainString[200],substring[100];
    printf("Enter main String: ");
    scanf("%199[^\n]",mainString);
    printf("Enter sub String: ");
    scanf(" %99[^\n]",substring);
    printf("Enter the position: ");
    scanf("%d",&pos);
    if(pos<0 || pos>((int)sizeof(mainString) - strlen(substring)))
    {
        printf("Insertion not possible!!\n");
        return 0;
    }
    int i = pos-1;
    int j=0;
    while (mainString[i]!= '\0')
    {
        str[j++] = mainString[i++];
    }
    str[j] = '\0';
    j=0;
    i=pos-1;
    while (substring[j]!= '\0')
    {
        mainString[i++] = substring[j++];
    }
    j=0;
    while (str[j]!='\0')
    {
        mainString[i++] = str[j++];
    }
    mainString[i] = '\0';
    printf("Resultant string: %s\n",mainString);
    return 0;
}