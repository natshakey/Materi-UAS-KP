#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
} Person;

int main(){
    Person p1;
    strcpy(p1.name, "Nata");
    p1.age = 19;

    printf("Name: %s\n", p1.name);
    printf("Age: %d\n", p1.age);

    Person p2;
    strcpy(p2.name, "Ajuan");
    p2.age = 18;

    printf("Name: %s\n", p2.name);
    printf("Age: %d\n", p2.age);
}