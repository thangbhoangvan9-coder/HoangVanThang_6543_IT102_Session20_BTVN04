#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50];
    int numberOfStudents = 5;

    
    for (int i = 0; i < numberOfStudents; i++) {
        students[i].id = i + 1;  
        printf("Nhap thong tin sinh vien %d:\n", i + 1);
        printf("Ten: ");
        getchar(); 
        fgets(students[i].name, sizeof(students[i].name), stdin);
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("So dien thoai: ");
        scanf("%s", students[i].phoneNumber);
    }

    
    printf(" Danh sach sinh vien");
    for (int i = 0; i < numberOfStudents; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf(" ID: %d\n", students[i].id);
        printf(" Ten: %s", students[i].name); 
        printf(" Tuoi: %d\n", students[i].age);
        printf(" So dien thoai: %s\n", students[i].phoneNumber);
       
    }

    return 0;
}
