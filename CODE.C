#include <stdio.h>
int stringLength(char str[]) {
    int len = 0;
    while (str[len] != '\0') len++;
    return len;
}
int stringCompare(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) return 0;
        i++;
    }
    if (str1[i] == '\0' && str2[i] == '\0') return 1;
    return 0;
}
void stringCopy(char source[], char dest[]) {
    int i = 0;
    while (source[i] != '\0') {
        dest[i] = source[i];
        i++;
    }
    dest[i] = '\0';
}
void stringConcat(char str1[], char str2[], char result[]) {
    int i = 0, j = 0;
    while (str1[i] != '\0') {
        result[i] = str1[i];
        i++;
    }
    while (str2[j] != '\0') {
        result[i] = str2[j];
        i++;
        j++;
    }
    result[i] = '\0';
}

int main() {
    char questions[10][200] = {
        "1. Capital of France?\nA) Paris\nB) London\nC) Berlin\nEnter your answer: ",
        "2. 5 + 7 = ?\nA) 10\nB) 12\nC) 14\nEnter your answer: ",
        "3. Programming language used here?\nA) Python\nB) C\nC) Java\nEnter your answer: ",
        "4. Largest planet in our solar system?\nA) Earth\nB) Jupiter\nC) Mars\nEnter your answer: ",
        "5. Water chemical formula?\nA) H2O\nB) CO2\nC) O2\nEnter your answer: ",
        "6. Fastest land animal?\nA) Cheetah\nB) Lion\nC) Tiger\nEnter your answer: ",
        "7. Square root of 64?\nA) 6\nB) 8\nC) 7\nEnter your answer: ",
        "8. Primary color?\nA) Green\nB) Blue\nC) Red\nEnter your answer: ",
        "9. Currency of Japan?\nA) Yen\nB) Dollar\nC) Euro\nEnter your answer: ",
        "10. Sun rises from?\nA) West\nB) East\nC) North\nEnter your answer: "
    };
    char answers[10][10] = {"A","B","B","B","A","A","B","B","A","B"}; 
    char userAnswer[10];
    int score = 0;
    for (int i = 0; i < 10; i++) {
        printf("%s", questions[i]);
        scanf("%s", userAnswer);

        if (stringCompare(userAnswer, answers[i])) {
            printf("Correct!\n\n");
            score++;
        } else {
            printf("Wrong! Correct answer: %s\n\n", answers[i]);
        }
    }
    printf("Your Score: %d/10\n", score);

    return 0;
}


