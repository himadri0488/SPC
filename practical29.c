/*Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure. */
#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    int bonus[3];
};

int main() {
    struct Employee e[5] = {
        {101, "Neha", {1000, 1200, 1500}},
        {102, "Vikram", {900, 1100, 1300}},
        {103, "Priya", {1400, 1400, 1600}},
        {104, "Arjun", {800, 950, 1000}},
        {105, "Simran", {1100, 1250, 1350}}
    };

    for (int i = 0; i < 5; i++) {
        printf("%d %s %d %d %d\n", e[i].id, e[i].name, e[i].bonus[0], e[i].bonus[1], e[i].bonus[2]);
    }
    return 0;
}
