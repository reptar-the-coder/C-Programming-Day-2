#include <stdio.h>
#include <stdbool.h>

int main(){

    char name[] = "reptar";
    int day = 2;
    float number = 2.5;
    char grade = 'C';
    bool passing = true;

    printf("Greetings %s!\n", name);
    printf("This is day %d of the challenge", day);
    printf("Your gpa is %f.", number);
    printf("Your grade is %c.", grade);
    printf("%d", passing);

    return 0;

}