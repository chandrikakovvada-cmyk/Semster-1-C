#include <stdio.h> 
#include <stdlib.h> 

int main() { 
    FILE *sourceFile, *destinationFile;
    char sourceFileName[] = "source.txt";
    char destinationFileName[] = "destination.txt";
    int ch;

    sourceFile = fopen(sourceFileName, "r");
    if (sourceFile == NULL) { 
        printf("Unable to open the source file.\n");
        return 1;
    } 

    destinationFile = fopen(destinationFileName, "w");
    if (destinationFile == NULL) { 
        printf("Unable to open the destination file.\n");
        fclose(sourceFile);
        return 1;
    } 

    while ((ch = fgetc(sourceFile)) != EOF) { 
        fputc(ch, destinationFile);
    } 
    printf("File contents copied successfully.\n");

    fclose(sourceFile);
    fclose(destinationFile);
    return 0;
}
