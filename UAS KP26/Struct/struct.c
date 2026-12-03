#include <stdio.h>
#include <string.h>

// Struct: menggabungkan beberapa variabel yang beda tipe data
// syntax: struct StructName {
//             dataType member1;
//             dataType member2;
//          };

    struct Person {
        char name[50];
        int age;
        float gpa;
    };

int main(){
    // Initialization at Declaration
    struct Person p1 = {"Nata", 19, 4.0};
    printf("Name: %s\n", p1.name);
    printf("Age: %d\n", p1.age);
    printf("GPA: %.2f\n", p1.gpa);

    // Assignment
    struct Person p2;
    strcpy(p2.name, "Chara");
    p2.age = 18;
    p2.gpa = 3.8;
    printf("Name: %s\n", p2.name);
    printf("Age: %d\n", p2.age);
    printf("GPA: %.2f\n", p2.gpa);

}