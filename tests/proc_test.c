#include <stdio.h>
#include "../kernel/proc.h"

int main() {
    puts("AION Kernel Process Test");
    int p1=proc_create("foo",0), p2=proc_create("bar",1), p3=proc_create("baz",0);
    printf("Created: %d, %d, %d\n",p1,p2,p3);
    proc_switch(p2);
    proc_print_all();
    proc_exit(p2);
    puts("After exit of p2:");
    proc_print_all();
    return 0;
}
