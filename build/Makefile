CC=gcc
LD=ld
CFLAGS=-ffreestanding -m64 -O2 -Wall -Wextra

KERNEL_OBJS=../kernel/main.o ../kernel/mem.o ../kernel/proc.o ../kernel/scheduler.o ../kernel/syscall.o ../kernel/oi_core.o ../kernel/semanticfs_stub.o

all: aionos.bin

aionos.bin: ../boot/bootloader.o $(KERNEL_OBJS)
	$(LD) -o $@ -Ttext 0x1000 ../boot/bootloader.o $(KERNEL_OBJS) --oformat binary

../boot/bootloader.o: ../boot/bootloader.asm
	nasm -f elf64 $< -o $@

../kernel/%.o: ../kernel/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f ../boot/*.o ../kernel/*.o aionos.bin

run: aionos.bin
	qemu-system-x86_64 -drive format=raw,file=aionos.bin,index=0,media=disk
