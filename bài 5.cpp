#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Nhap vao mot chuoi ky tu: ");
    gets(str); 

    printf("Do dai cua chuoi la: %d\n", strlen(str));

    if (strcmp(str, "hello") == 0) {
        printf("Chuoi ban nhap giong voi 'hello'\n");
    } else {
        printf("Chuoi ban nhap khac voi 'hello'\n");
    }

    return 0;
}
