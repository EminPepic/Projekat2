#include <stdio.h>
#include <stdlib.h>

int main()
{
    char input_file_path[256];
    char correct_output_file_path[256];
    char user_output_file_path[256];

    gets(input_file_path);
    gets(correct_output_file_path);
    gets(user_output_file_path);

    FILE *corect_output=fopen(correct_output_file_path,"r");
    FILE *user_output=fopen(user_output_file_path,"r");

    char* user_res, correct_res;

    fscanf(user_output,"%s",&user_res);
    fscanf(corect_output,"%s",&correct_res);

    if(strcmp(user_res,correct_res)==0){
        printf("1");
        fprintf(stderr,"translate:success");
    }else{
        printf("0");
        fprintf(stderr,"translate:wrong");
    }

    fclose(corect_output);
    fclose(user_output);

    return 0;
}
