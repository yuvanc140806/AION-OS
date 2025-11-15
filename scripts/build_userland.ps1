$ErrorActionPreference = 'Stop'
New-Item -Force -ItemType Directory -Path bin | Out-Null
function Build($src, $out, $incs) {
  $cmd = "gcc -O2 $src $incs -o bin/$out"
  Write-Host "BUILD: $cmd"
  iex $cmd
}
Build "userland/apps/hello.c" "hello" ""
Build "userland/apps/clock_demo.c" "clock_demo" ""
Build "userland/apps/editor_demo.c" "editor_demo" ""
Build "userland/apps/calc_demo.c" "calc_demo" ""
Build "userland/apps/taskmgr_demo.c kernel/proc.c" "taskmgr_demo" "-Ikernel"
Build "userland/apps/ai_dashboard_launcher.c" "ai_dashboard_launcher" ""
Build "network/firewall_cli.c network/firewall_daemon.c" "firewall_cli" "-Inetwork"
Build "network/ids_demo.c network/ids_stub.c" "ids_demo" "-Inetwork"
Build "tests/system_demo.c kernel/proc.c kernel/syscall.c kernel/mem.c fs/journalfs.c netstack/netstack.c container/container.c kernel/security.c" "system_demo" "-Ikernel -Ifs -Inetstack -Icontainer"
Build "tests/master_runner.c" "master_runner" ""
Build "userland/devtools/gcc_stub.c" "aion-gcc.exe" ""
Build "userland/devtools/python_stub.c" "aion-python.exe" ""
Build "userland/devtools/java_stub.c" "aion-java.exe" ""
Build "userland/devtools/nodejs_stub.c" "aion-node.exe" ""
Write-Host "Built userland demos into .\bin"
