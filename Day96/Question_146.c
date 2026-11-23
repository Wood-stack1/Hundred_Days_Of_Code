/*
 * Day 96 | Question 146
 * Use a Date inside an Employee structure to store and print the employee's
 * name, ID and joining date.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/ (Q146)
 */
#include <stdio.h>
#include <string.h>

struct Date {
    int day, month, year;
};
struct Employee {
    char name[100];
    int id;
    struct Date joined;
};

int main(void)
{
    struct Employee employee;
    if (!fgets(employee.name, sizeof employee.name, stdin)) {
        return 1;
    }
    employee.name[strcspn(employee.name, "\r\n")] = '\0';
    if (scanf("%d%d%d%d", &employee.id, &employee.joined.day, &employee.joined.month,
              &employee.joined.year) != 4) {
        return 1;
    }
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n", employee.name, employee.id,
           employee.joined.day, employee.joined.month, employee.joined.year);
    return 0;
}
