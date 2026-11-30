#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float gpa;
};

int main(){
    struct Student s1 = {"Nata", 19, 4.0};
    struct Student *ptr;
    ptr = &s1;
    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("GPA: %.2f\n", s1.gpa);
    
    ptr->age = 18; // menunjuk ke age dan mengubahnya menjadi 18
    printf("Age: %d\n", ptr->age);
}