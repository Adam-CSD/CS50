#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

bool is_only_alpha(string str);
bool no_double_letter(string str);
char encrypt(char letter,string key);

int main(int carg,string varg[]){
    if(carg != 2){
        printf("Usage: %s key  \n",varg[0]);
        return 1;
    }
    else if(strlen(varg[1]) != 26){
        printf("Key must contain 26 characters. \n");
        return 1;
    }
    else if(!is_only_alpha(varg[1])){
        printf("Key must contain only alphabetical characters.\n");;
        return 1;
    }
    else if(!no_double_letter(varg[1])){
        printf("Key must containing each letter exactly once \n");
        return 1;
    }

    string text = get_string("plaintext: ");
    printf("ciphertext: ");

    for(int i = 0; i < strlen(text);i++){
        printf("%c",encrypt(text[i],varg[1]));
    }

    printf("\n");

    return 0;

}

bool is_only_alpha(string str){
    for(int i = 0;i < strlen(str);i++){
        if(!isalpha(str[i])){
            return false;
        }
    }
    return true;
}

bool no_double_letter(string str){
    for(int i = 0;i < strlen(str);i++){
        for(int j = i + 1;j < strlen(str);j++){
            if(toupper(str[i]) == toupper(str[j])){
                return false;
            }
        }
    }
    return true;
}

char encrypt(char letter,string key){
    if(islower(letter)){
        return tolower(key[letter - 'a']);
    }
    if(isupper(letter)){
        return toupper(key[letter - 'A']);
    }
    return letter;
}
