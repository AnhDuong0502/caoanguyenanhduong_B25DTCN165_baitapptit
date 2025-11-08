#include <stdio.h>

int main() {
    int counter = 0;
    printf("Gia tri khoi tao: %d\n", counter);

    counter = ++counter;
    printf("Sau khi tang tien to: %d\n", counter);

    counter++; 
    printf("Sau khi tang hau to: %d\n", counter); 

    counter = --counter;
    printf("Sau khi giam tien to: %d\n", counter);
    
    counter--; 
    printf("Sau khi giam hau to: %d\n", counter);

    return 0;
}
