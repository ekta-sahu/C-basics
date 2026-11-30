#include <stdio.h>

struct Student {
    int roll;
    float marks;
};
int main(){
    struct Student s = {15, 97};
    struct Student *p = &s;
    printf("Roll number of student : %d\n ",p->roll);
    printf("Marks of the student :%.2f\n",p->marks);

    return 0;
}