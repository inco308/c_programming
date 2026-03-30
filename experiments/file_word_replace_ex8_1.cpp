/**
 * @file file_word_replace_ex8_1.cpp
 * @brief 文本文件中的指定单词检索与替换
 */
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main() {
    FILE *fp1, *fp2;
    char oldword[20];
	char newword[20];
	char word[20];
	char buffer[1000];
    int x = 0;
    int length;
    if ((fp1 = fopen("C:\\Users\\poiu\\Desktop\\input.txt", "r")) == NULL)
        exit(-1);
    if ((fp2 = fopen("C:\\Users\\poiu\\Desktop\\output.txt", "w+")) == NULL)
        exit(-1);
    fscanf(fp1, "%s %s", oldword, newword);
    fscanf(fp1, "%s", word);
    while (feof(fp1)) {
        if (strcmp(word, oldword) == 0) {
            fprintf(fp2, "%s ", newword);
            x++;
        } else {
            fprintf(fp2, "%s ", word);
        }
        fscanf(fp1, "%s", word);
    }
    fprintf(fp2, "##%d modified##", x);
    rewind(fp2);
    fgets(buffer, sizeof(buffer), fp2);
    printf("%s", buffer);
    fclose(fp1);
    fclose(fp2);
    return 0;
}

