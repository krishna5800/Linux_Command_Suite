#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<dirent.h>

//  ./lsX
//  argv[0]  

//  argc = 1

/*
    Open the current directory (".")
    Read all entries from that directory
    Print the name of files
    Close the directory
*/

int main(int argc, char * argv[])
{
    char * path = ".";

    DIR *dp = NULL;

    dp = opendir(path);

    if(dp == NULL)
    {
        printf("Error : Unable to open directory\n");
        return -1;
    }

    struct dirent *dobj;

    while((dobj = readdir(dp)) != NULL)
    {
        printf("%s\n", dobj->d_name);
    }

    closedir(dp);

    return 0;
}