#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define MAX_LINE_LENGTH 1024
int main() {
    FILE *inputFile = fopen("input.txt", "r");
    FILE *outputFile = fopen("output.txt", "w");
    int characters = 0;
    int words = 0;
    int sentences = 0;
    int inWord = 0;  
    char line[MAX_LINE_LENGTH];
    while (fgets(line, MAX_LINE_LENGTH, inputFile)!= NULL) {
        for (int i = 0; line[i]!= '\0'; i++) {
            char c = line[i];
            if (isalpha(c)) {  
                characters++;
                if (!inWord) {
                    inWord = 1;
                    words++;
                }
            } else if (c == '.' || c == '!' || c == '?') {  
                sentences++;
                inWord = 0;
            } else if (isspace(c)) {  
                inWord = 0;
            }
        }
    }
    fprintf(outputFile, "Characters: %d\n", characters);
    fprintf(outputFile, "Words: %d\n", words);
    fprintf(outputFile, "Sentences: %d\n", sentences);
    fclose(inputFile);
    fclose(outputFile);
    return 0;
}
