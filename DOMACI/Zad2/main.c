#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Napisati program koji učitava dva stringa jednake dužine i od njih pravi treći string tako što u
//njemu naizmjenično postavlja slova iz jednog, pa drugog stringa

char* naizmjenicno(char *s1,char *s2,char *rezultat){
    int duzina=strlen(s1);
    for(int i=0;i<duzina;i++){
     rezultat[2*i]=s1[i];
     rezultat[2*i+1]=s2[i];
 }
 rezultat[2*duzina]='\0';
}
int main()
{
    char *str1="pmf";
    char *str2="abc";
    char *rez=(char*)malloc(2*strlen(str1)+1);
    naizmjenicno(str1,str2,rez);
    printf("%s",rez);

    return 0;
}
