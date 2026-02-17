#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<sys/utsname.h>

//  ./unameX
//  argv[0]

//  argc = 1

/*
    Call the system call uname
    Print the information from utsname structure
*/

int main(int argc, char * argv[])
{
    struct utsname obj;
    int iRet = 0;

    iRet = uname(&obj);

    if(iRet == -1)
    {
        printf("Error : Unable to fetch system information\n");
        return -1;
    }

    printf("Operaing System Nme : %s\n", obj.sysname);
    printf("Node Name : %s\n", obj.nodename);
    printf("Operating System Version : %s\n", obj.release);
     
    return 0;
}