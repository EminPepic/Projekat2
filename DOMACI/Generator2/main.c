#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

void generisiSlucajniString(char *str, int duzina) {
    static const char slova[] = "abcdefghijklmnopqrstuvwxyz";
    for (int i = 0; i < duzina; i++) {
        str[i] = slova[rand() % (sizeof(slova) - 1)];
    }
    str[duzina] = '\0';
}

void naizmjenicno(FILE* in,FILE* out,char *s1, char *s2, char *rezultat) {
    int length = strlen(s1);

    fprintf(in,"%s %s",s1,s2);

    for (int i = 0; i < length; i++) {
        rezultat[2 * i] = s1[i];
        rezultat[2 * i + 1] = s2[i];
    }
    rezultat[2 * length] = '\0';

    for(int i=0;i<strlen(rezultat);i++){
        fprintf(out,"%c",rezultat[i]);
    }
}
int main()
{
    srand(time(NULL));

    int N;
    printf("Unesite broj test primjera:");
    scanf("%d", &N);

    if(N <= 0) {
        printf("Broj test pimjera mora biti veci od 0\n");
        exit(1);
    }
    for(int i=0;i<N;i++){

    char in_file_name[50];
    sprintf(in_file_name,"in_0_%d.txt",i);
    FILE *in=fopen(in_file_name,"w");

    char out_file_name[50];
    sprintf(out_file_name, "out_0_%d.txt",i);
    FILE *out = fopen(out_file_name, "w");

    int duzina=3;

    char* str1=(char*)malloc(duzina+1);
    char* str2=(char*)malloc(duzina+1);
    char *rez = (char *)malloc(2 * duzina + 1);

    generisiSlucajniString(str1,duzina);
    generisiSlucajniString(str2,duzina);

    printf("Sluajno generisani stringovi: %s %s\n",str1,str2);

    naizmjenicno(in,out,str1, str2, rez);

    fclose(in);
    fclose(out);
    }
    return 0;
}
