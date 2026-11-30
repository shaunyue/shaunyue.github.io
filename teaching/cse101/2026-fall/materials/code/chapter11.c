#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct STUDENT {
    char id[6];
    char name[10];
    int age;
    struct ADDRESS *address;
};

struct ADDRESS {
    char area_id[6];
    char *details;
    char post_code[6]; 
};

// typedef struct STUDENT Student;
// typedef struct ADDRESS Address;

typedef union {
    int x;
    double y;
} Data;

enum months {JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};
// typedef enum months Month;
// typedef enum {MAR = 0} Check;

int main(void){

    typedef struct {
        char id[6];
        char name[10];
        int age;
        struct STUDENT *friend; // student1 -> student2 -> student3
        struct ADDRESS *address;
    } Student;

    struct ADDRESS {
        char area_id[6];
        char *details;
        char post_code[6]; 
    };

    Student john;

    Student anna = {
        "0101", 
        "Anna",
        20,
    };

    john = anna;

    // Student john, *person;
    // person = &anna;
    // john = *person;

    // strcpy(john.id, "0102");
    // person->age = 21;

    // printf("john id: %s, name: %s\n", john.id, john.name);

    Data data;
    data.y = 10;
    printf("data.x: %d\n", data.x);
    printf("data.y: %f\n", data.y);

    // Month month = MAR;
    // printf("month: %d\n", month);

    // Month m; //C语言中m是一个整型
    // for (m=JAN; m<JUL; m++)
    //     printf("%d", m);   

    // Check ck;
    // ck = 3;
    // printf("\n%d\n",ck);


    return 0;
}

