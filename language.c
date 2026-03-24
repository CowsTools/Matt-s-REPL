#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){

    // REPL LOOP
    while(1){

        char input[50]; // Create input buffer
        char *tok;
        int a, b;
        int output;

        // Read input, GET INSTRUCTION
        fgets(input, sizeof(input), stdin);
        tok = strtok(input, " ");

        // ADD INSTRUCTION
        if(!strcmp(tok, "add")){
            a = atoi(strtok(NULL, " "));
            b = atoi(strtok(NULL, " "));
            int output = a + b;
            printf("%d\n", output);
            continue;
        }

        // DOUBLE INSTRUCTION
        if(!strcmp(tok, "dbl")){
            a = atoi(strtok(NULL, " "));
            output = a * 2;
            printf("%d\n", output);
            continue;
        }
        
    
    }
    
    
    return 0;
}


