#include <ctype.h>
#include <cs50.h>
#include <math.h>
#include <stdio.h>
#include <string.h>


int countLetters(string text);
int countWords(string text);
int countSentences(string text);

int main(void)
{
    string text = get_string("Text: ");
    int letters = countLetters(text);
    int words = countWords(text);
    int sentences = countSentences(text);
    float avgLetters = (letters / (float) words) * 100;
    float avgSentences = (sentences / (float) words) * 100;
    int index = round(0.0588 * avgLetters - 0.296 * avgSentences - 15.8);
    if(index >= 16){
        printf("Grade 16+\n");
    }
    else if(index < 1){
        printf("Before Grade 1\n");
    }
    else{
        printf("Grade %i\n",index);
    }

}






int countLetters(string text){
    int lettersCounter = 0;
    int textLength = strlen(text);
    for(int i = 0;i < textLength;i++){
        if(isalpha(text[i])){
            lettersCounter++;
        }
    }
    return lettersCounter;
}

int countWords(string text){
    int wordsCounter = 1;
    int textLength = strlen(text);
    for(int i = 0;i < textLength;i++){
        if (i > 0 && isalpha(text[i]) && !isalpha(text[i - 1])) {
            wordsCounter++;
        }
    }
    return wordsCounter;
}

int countSentences(string text){
    int sentencesCounter = 0;
    int textLength = strlen(text);
    for(int i = 0;i < textLength;i++){
        if(text[i] == '.' || text[i] == '?' || text[i] == '!'){
            sentencesCounter++;
        }
    }
    return sentencesCounter;
}
