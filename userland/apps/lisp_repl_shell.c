#include <stdio.h>
#include <string.h>

int eval_simple_lisp(const char* expr) {
    int x, y;
    if (sscanf(expr, "( + %d %d )", &x, &y) == 2)
        return x + y;
    return 0;
}

int main() {
    char line[128];
    puts("AION Lisp REPL Demo. Try: (+ 2 3) or (exit)");
    while (1) {
        printf("lisp> ");
        if (!fgets(line,128,stdin)) break;
        line[strcspn(line,"\n")] = 0;
        if (!strcmp(line,"(exit)")) break;
        if (line[0] == '(') {
            if (strstr(line, "+"))
                printf("%d\n", eval_simple_lisp(line));
            else
                puts("[stub] Non-arithmetic expr");
        }
        else puts("Not a Lisp expr; use (exit) to quit.");
    }
    puts("Lisp REPL exited.");
    return 0;
}
