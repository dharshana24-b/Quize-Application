#include <stdio.h>
#include <string.h>

#define TOTAL 5

int main()
{
    char questions[TOTAL][200] = {
        "1. Which language is used for system programming?",
        "2. Which is a loop in C?",
        "3. What is the size of int (commonly)?",
        "4. Which symbol ends a C statement?",
        "5. Which function is used to print output?"
    };

    char options[TOTAL][4][100] = {
        {"A. HTML", "B. C", "C. CSS", "D. SQL"},
        {"A. if", "B. switch", "C. for", "D. break"},
        {"A. 2 bytes", "B. 4 bytes", "C. 8 bytes", "D. 1 byte"},
        {"A. :", "B. .", "C. ;", "D. ,"},
        {"A. scanf()", "B. printf()", "C. gets()", "D. main()"}
    };

    char answers[TOTAL] = {'B', 'C', 'B', 'C', 'B'};
    char name[50], choice;
    int score = 0, i;

    FILE *fp;

    printf("================================\n");
    printf("       QUIZ APPLICATION\n");
    printf("================================\n");

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("\nWelcome, %s!\n", name);

    for(i = 0; i < TOTAL; i++)
    {
        printf("\n%s\n", questions[i]);

        for(int j = 0; j < 4; j++)
        {
            printf("%s\n", options[i][j]);
        }

        printf("Enter your answer (A/B/C/D): ");
        scanf(" %c", &choice);

        if(choice >= 'a' && choice <= 'z')
            choice -= 32;

        if(choice == answers[i])
        {
            printf("Correct Answer!\n");
            score++;
        }
        else
        {
            printf("Wrong Answer! Correct answer: %c\n",
                   answers[i]);
        }
    }

    printf("\n================================\n");
    printf("           QUIZ RESULT\n");
    printf("================================\n");

    printf("Student Name : %s\n", name);
    printf("Total Marks  : %d/%d\n", score, TOTAL);
    printf("Percentage   : %.2f%%\n",
           (score * 100.0) / TOTAL);

    fp = fopen("result.txt", "a");

    if(fp == NULL)
    {
        printf("Error opening result file!\n");
        return 1;
    }

    fprintf(fp, "Name: %s | Score: %d/%d | Percentage: %.2f%%\n",
            name, score, TOTAL,
            (score * 100.0) / TOTAL);

    fclose(fp);

    printf("\nResult successfully saved to result.txt\n");
    printf("Thank you for participating!\n");

    return 0;
}
