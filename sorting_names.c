#include <stdio.h>
#include <string.h>

int main()
{
    char *names[] = {"santosh","amol","sandy","kishore","rahul","hemanth","durga"};
    int n= sizeof(names)/sizeof(names[0]);
    for (int  i = 0; i < n; i++)
    {
      for (int  j = i+1; j < n; j++)
      {
             if(strcmp(names[i],names[j])>0)
             {
                char *temp;
                temp = names[i]; // assigning the memory address of names[i] into temp. so that's why:
                names[i] = names[j]; // assignment operator doesn't show any error!!
                names[j] = temp;
             }
      }
    }
    for (int i = 0; i < 7; i++)
        printf("%s\n",names[i]);
    return 0;
}