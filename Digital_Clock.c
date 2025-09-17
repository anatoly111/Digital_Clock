#include <stdio.h>
#include <time.h>
#include <stdbool.h>
#include <unistd.h>

int main(){

    time_t rawtime = 0;
    struct tm *pTime = NULL;
    bool isRunning = true;

    while (isRunning){

        time(&rawtime);

        pTime = localtime(&rawtime);
        printf("\r%d:%d:%d",pTime->tm_hour,pTime->tm_min,pTime->tm_sec);
        sleep(1);
    }
    
    

    return 0;
} 