#include <stdio.h> 
#include <stdlib.h> 
#include <string.h> 

#define LEN 50 
#define N_STUD 2 

typedef struct stud{ 
    char name[LEN+1];
    unsigned int id;
    float average;
} stud_t;

int main() { 
    FILE *fp;
    stud_t student[N_STUD];
    int i;
    unsigned int n_stud;
 
    strcpy(student[0].name, "Steven");
    student[0].id = 120000;
    student[0].average = 25.5f;
 
    strcpy(student[1].name, "Julia");
    student[1].id = 120001;
    student[1].average = 28.5f;
 
    fp = fopen("out.bin", "wb");
    if (fp == NULL){ 
        printf("Error: file out.bin cannot be opened\n");
        exit(1);
    } 
 
    fwrite(student, sizeof(stud_t), N_STUD, fp); 
    fclose(fp);
 
    fp = fopen("out.bin", "rb");
    if (fp == NULL){ 
        printf("Error: file out.bin cannot be opened\n");
        exit(1);
    } 
 
    n_stud = 0;
    while (fread(&student[n_stud], sizeof(stud_t), 1, fp) == 1) { 
        n_stud++;
        if (n_stud >= N_STUD) break;
    } 
 
    fclose(fp);
 
    for (i = 0; i < (int)n_stud; i++) {
        printf("%s %u %f\n", student[i].name, student[i].id, student[i].average);
    } 
    return 0;
}
