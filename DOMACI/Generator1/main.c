include <stdio.h>
#include <stdlib.h>

int generisiDvaBroj(int* number1,int* number2){
  *number1=rand()%100+1;
  *number2=rand()%100+1;
}

void generate_sample(FILE *in, FILE *out, int a, int b) {
    int numbers[1000];
    int count = 0;
    int num=a;

    fprintf(in,"%d %d",a,b);

    while (num<=b) {
        if (num % 7 == 1 || num % 7 == 4) {
            numbers[count++] = num;
        }
        num++;
    }
    for (int i = 0; i < count; i++) {
        fprintf(out, "%d ", numbers[i]);
    }
}

int main()
{
    srand(time(NULL));
    int N;
    printf("Unesite broj test primjera:");
    scanf("%d",&N);

    if(N<=0){
        printf("Broj test primjera mora biti veci od 0\n");
        exit(1);
    }
    for(int i=0;i<N;i++){
        int a, b;
        generisiDvaBroj(&a, &b);

        char in_file_name[50];
        sprintf(in_file_name, "in_0_%d.txt",i);
        FILE *in = fopen(in_file_name, "w");

        char out_file_name[50];
        sprintf(out_file_name, "out_0_%d.txt", i);
        FILE *out = fopen(out_file_name, "w");

        printf("Generisani brojevi: %d, %d\n", a, b);

        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }

        generate_sample(in, out, a, b);

        fclose(in);
        fclose(out);
    }
    return 0;
}
