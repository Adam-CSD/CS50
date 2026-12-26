#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdlib.h>

int only_digits(string str);
char rotate(char letter,int key);

int main(int argc,string argv[]){
    if (argc != 2)
    {
        printf("Usage: %s key\n", argv[0]);
        return 1;
    }
    if(strlen(argv[1]) == 0 || only_digits(argv[1]) == false){
        printf("Usage: %s key\n", argv[0]);
        return 1;
    }
    int key = atoi(argv[1]);
    string promt = get_string("plaintext: ");
    printf("ciphertext: ");
    for(int i = 0;i < strlen(promt);i++){
        printf("%c",rotate(promt[i],key));
    }
    printf("\n");
    return 0;
}





int only_digits(string str){
    for(int i = 0;i < strlen(str);i++){
        if(!isdigit(str[i])){
            return false;
        }
    }
    return true;
}

char rotate(char letter,int key){

    if(!isalpha(letter)){
        return letter;
    }

    if(islower(letter)){
        return (letter - 'a' + key) % 26 + 'a';
    }
    else if(isupper(letter)){
        return (letter - 'A' + key) % 26 + 'A';
    }
    return letter;
}
