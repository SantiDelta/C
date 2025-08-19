
#include <stdio.h>
#include <unistd.h>
#include <windows.h>


int openfile() {
    printf("Enter name of file: ");
    char filename[100];
    scanf("%s", filename);
    FILE *file = fopen(filename, "r");  // Open file for reading

    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    unsigned char byte;
    int address = 40;
    int i = 0;
    int last_byte = 0;
    int tolerance = -1;
    int difference = 1;

    int seconds = 382;
    int bytes = 1468;
    double wait = (double)seconds / (double)bytes;
    
    while (fread(&byte, 1, 1, file) == 1) {
       
      
        

        if (abs(byte - last_byte) > tolerance && i % difference == 0){


            int blocks = byte / 4;  
            printf("[%04d] ", i);
                for (int j = 0; j < blocks; j++) {
                    printf("█");
                }
            printf("\n");
            last_byte = byte;
        }
      
        i++;
    }
    printf("%d ",i);

    
    fclose(file);  // Close the file
    return 0;
}




int main(void){
    openfile();

    return 0;
}