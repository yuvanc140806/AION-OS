#include <stdio.h>
#include <string.h>

int main() {
    char line[128];
    puts("AION OS Calculator Demo\nEnter expressions like '3 + 4'. Type ':q' to exit.");
    while (1) {
        printf("calc> ");
        if (!fgets(line,128,stdin)) break;
        line[strcspn(line,"\n")]=0;
        if (!strcmp(line,":q")) break;
        double a, b; char op;
        if (sscanf(line, "%lf %c %lf", &a, &op, &b)==3) {
            double res=0;
            switch(op){ case '+':res=a+b; break; case '-':res=a-b; break; case '*':res=a*b; break; case '/':res=b? a/b : 0; break; }
            printf("= %lf\n", res);
        } else puts("Parse error. Format: N + N");
    }
    puts("Calculator exited.");
    return 0;
}
