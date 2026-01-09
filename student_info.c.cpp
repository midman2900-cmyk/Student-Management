#include <stdio.h>

int main() {
    int id;
    char name[20];
    char gender[10];

    // បញ្ចូលទិន្នន័យ
    printf("Enter ID: "); scanf("%d", &id);
    printf("Enter Name: "); scanf("%s", name);
    printf("Enter Gender: "); scanf("%s", gender);

    // បង្ហាញលទ្ធផលឱ្យមានរបៀប (ដូចក្នុងរូបភាពទី ១)
    printf("\n=======Student Info=======\n");
    printf("ID\tName\tGender\n");
    printf("%d\t%s\t%s\n", id, name, gender);

    return 0;
}
