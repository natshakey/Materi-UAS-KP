#include <stdio.h>
#include <string.h>

struct Address {
    char street[100];
    char city[50];
    int zipcode;
};

struct Person {
    char name[50];
    int age;
    struct Address address; // Nested Struct
};

int main(){
    struct Person p1 = {"Chara", 18, p1.address};
    strcpy(p1.address.street, "Jl. Kabut");
    strcpy(p1.address.city, "Surakarta");
    p1.address.zipcode = 57126;

    printf("Name: %s\n", p1.name);
    printf("Age: %d\n", p1.age);
    printf("Address: %s, %s, %d", p1.address.street, p1.address.city, p1.address.zipcode);
}
