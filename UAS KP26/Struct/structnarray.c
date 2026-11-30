#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float gpa;
};

int main(){
    struct Student s[2] = {{"Chara", 18, 3.7}, {"Kefas", 19, 3.9}};
    for (int i = 0; i < 2; i++){
        printf("Name: %s, Age: %d, GPA: %.2f\n", s[i].name, s[i].age, s[i].gpa);
    }
    
}