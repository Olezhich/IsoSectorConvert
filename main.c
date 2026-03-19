#include <stdio.h>
#include <unistd.h>


typedef struct {
    unsigned char head[12];
    unsigned char data[2048];
    unsigned char tail[4];
    } DVD_SEC;

int main(int argc,char* argv[])
{
    DVD_SEC dvd;
    int n = 0;

    while((n = read(0, &dvd, 2064))) {
        if(n == -1){
            fprintf(stderr, "File reading error");
        }else{
            write(1, dvd.data, 2048);
        }
    }

}