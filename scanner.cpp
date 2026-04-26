#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(){
    printf("\033[23\033[?25l");
    int faceX = 25, faceY = 7;

    for(int scan = 0; scan <=40; scan++){
            printf("\033[H\033[1;30m\n [ AI BIOMETRIC RECOGNITION ] \n\n");
        for(int y = 0; y < 15; y++){
            printf("    ");
            for(int x = 0; x < 40; x++){
                if(scan > 35 && x>=  faceX-4 && x <= faceX+4 &&(y == faceY-2 || y == faceY+2)){
                    printf("\033[1;32m-");
                }else if(scan > 35 && y >= faceY-2 && y <= faceY+2 &&(x ==faceX-5 || x == faceX+5)){
                    printf("\033[1;32m|");
                }else if(x == scan){
                    printf("\033[1;31m|");
                }else if(x > scan){
                    printf("\033[1;30m%c", 33 + rand() % 60);
                }else{
                    printf("\033[1;34m%c", 33 + rand() % 60);
                }
            }
            printf("\n");
        }
        printf("\n \033[1;33m> Scanning... %d%%\n", (scan * 100) / 40);
        usleep(100000);
    }
    printf("\033[1;32m\n [ SCAN COMPLETE ] \n");
    printf("\033[1;33m\n > Identity: John Doe \n");
    printf("\033[1;33m\n > Access Granted \n");
    printf("\033[0m");
    return 0;

}