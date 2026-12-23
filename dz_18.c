#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>

#define N 3

typedef struct {
    char lastname[50];
    char firstname[50];
    char patronymic[50];
    char position[50];
    double salary;
    int day;
    int month;
    int year;
} Employee;

int dz();
Employee input_employee();
void print_employee(Employee e);
int is_younger(Employee a, Employee b);

int main() {

    setlocale(LC_ALL, "RUS");

    dz();
    
    return 0;
}

int dz() {
    Employee staff[N];
    int youngest = 0;

    for (int i = 0; i < N; i++) {
        printf("\Сотрудник %d:\n", i + 1);
        staff[i] = input_employee();
        if (is_younger(staff[i], staff[youngest])) {
            youngest = i;
        }
    }

    printf("\nСамы молодой сотрудник:\n");
    print_employee(staff[youngest]);

    return 0;
}

Employee input_employee() {
    Employee e;
    printf("Фамилия: ");
    scanf("%49s", e.lastname);
    printf("Имя: ");
    scanf("%49s", e.firstname);
    printf("Отчество: ");
    scanf("%49s", e.patronymic);
    printf("Должность: ");
    scanf("%49s", e.position);
    printf("Зарплата: ");
    scanf("%lf", &e.salary);
    printf("Дата рождения (день, месяц, год): ");
    scanf("%d %d %d", &e.day, &e.month, &e.year);
    return e;
}

void print_employee(Employee e) {
    printf("%s %s %s | Должность: %s | Зарплата: %.2f | Дата рождения: %02d.%02d.%04d\n",
        e.lastname, e.firstname, e.patronymic,
        e.position, e.salary,
        e.day, e.month, e.year);
}

int is_younger(Employee a, Employee b) {
    if (a.year != b.year) return a.year > b.year;
    if (a.month != b.month) return a.month > b.month;
    return a.day > b.day;
}
