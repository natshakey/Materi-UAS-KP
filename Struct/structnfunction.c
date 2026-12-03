#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float gpa;
};

// Passing by Value (copying the struct)
void printStudent (struct Student s) {
    printf("Name: %s, Age: %d, GPA: %.2f\n", s.name, s.age, s.gpa);
}

// Passing by Reference (using pointer)
void printStudents (struct Student *s){
    printf("Name: %s, Age: %d, GPA: %.2f\n", s->name, s->age, s->gpa);
}

int main(){
    struct Student s1 = {"Cephas", 17, 3.9};

    // Passing by value
    printStudent(s1);

    //Passing by reference
    printStudents(&s1);

}