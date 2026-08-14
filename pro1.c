#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char cmd[20];

    while(1)
    {
        printf("MyShell> ");
        scanf("%s", cmd);

        if(strcmp(cmd, "ls") == 0)
            system("ls");
        else if(strcmp(cmd, "pwd") == 0)
            system("pwd");
        else if(strcmp(cmd, "date") == 0)
            system("date");
        else if(strcmp(cmd, "clear") == 0)
            system("clear");
        else if(strcmp(cmd, "cal") == 0)
             system("cal");
        else if(strcmp(cmd,"exit")==0)
            break;
        else
            printf("Invalid Command\n");
    }

    return 0;
}
