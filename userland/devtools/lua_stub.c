#include <stdio.h>
int main(int argc, char** argv) {
    if (argc<2) { puts("[AION-lua] Usage: lua_stub <file.lua>"); return 1; }
    printf("[AION-lua] Running script: %s\n", argv[1]);
    puts("[FAKE] Lua script executed (stub)");
    return 0;
}
