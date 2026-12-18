#include <stdio.h>

struct address {
    char city[20];
    int pincode;
};

struct employee {
    int id;
    char name[20];
    float salary;
    struct address addr;
};

int main(void) {
    struct employee e1 = {
        101,
        "abhishek",
        1000000.0f,
        {"Coimbatore", 641001}
    };

    printf("Address of e1:          %p\n", (void *)&e1);
    printf("Address of e1.id:       %p\n", (void *)&e1.id);
    printf("Address of e1.name:     %p\n", (void *)&e1.name);
    printf("Address of e1.salary:   %p\n", (void *)&e1.salary);
    printf("Address of e1.addr:     %p\n", (void *)&e1.addr);
    printf("Address of e1.addr.city:%p\n", (void *)&e1.addr.city);
    printf("Address of e1.addr.pin: %p\n", (void *)&e1.addr.pincode);

    return 0;
}