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
        "1. Capital of France?\nA) Paris\nB) London\nC) Berlin\n",
        "2. 5 + 7 = ?\nA) 10\nB) 12\nC) 14\n",
        "3. Programming language used here?\nA) Python\nB) C\nC) Java\n",
        "4. Largest planet in our solar system?\nA) Earth\nB) Jupiter\nC) Mars\n",
        "5. Water chemical formula?\nA) H2O\nB) CO2\nC) O2\n",
        "6. Fastest land animal?\nA) Cheetah\nB) Lion\nC) Tiger\n",
        "7. Square root of 64?\nA) 6\nB) 8\nC) 7\n",
        "8. Primary color?\nA) Green\nB) Blue\nC) Red\n",
        "9. Currency of Japan?\nA) Yen\nB) Dollar\nC) Euro\n",
        "10. Sun rises from?\nA) West\nB) East\nC) North\n"
    };
    
    char answers[10][10] = {"A","B","B","B","A","A","B","B","A","B"}; 
    char userAnswer[10];
    char savedAnswers[10][10]; 
    int score = 0;

  
    for (int i = 0; i < 10; i++) {
        printf("%sEnter your answer: ", questions[i]);
        scanf("%s", userAnswer);

       
        stringCopy(userAnswer, savedAnswers[i]);

        if (stringCompare(userAnswer, answers[i])) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong! Correct answer: %s\n", answers[i]);
        }

        printf("Length of this question: %d characters\n\n", stringLength(questions[i]));
    }

    printf("\n===== QUIZ SUMMARY =====\n\n");
    for (int i = 0; i < 10; i++) {
        char combined[300];
        stringConcat(questions[i], "Your Answer: ", combined);      
        stringConcat(combined, savedAnswers[i], combined);      
        printf("%s\n", combined);
    }

    printf("Your Total Score: %d/10\n", score);

    return 0;
}
