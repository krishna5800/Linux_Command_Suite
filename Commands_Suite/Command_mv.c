#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>

//  ./mvX    Source.txt   Dest.txt
//  argv[0]  argv[1]      argv[2]  

//  argc = 3

/*
Call the system call replace
*/

int main(int argc, char * argv[])
{
    if(argc != 3)
    {
        printf("Error : Insufficient arguments\n");
        printf("Use command as : ./mvX  Source_Path  Destination_Path\n");
        return -1;
    }

    if(rename(argv[1], argv[2]) == -1)
    {
        printf("Error : Unable to move\n");
        return -1;
    }

    return 0;
}