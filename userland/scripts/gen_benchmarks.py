import sys

def make_script(fname, n):
    with open(fname, 'w') as f:
        f.write('#!/usr/bin/env bash\n')
        for i in range(1, n+1):
            f.write(f'echo Run {i}\n')
            f.write('bin/hello\n')
            f.write('bin/clock_demo\n')

def main():
    if len(sys.argv)!=3:
        print('Usage: gen_benchmarks.py output.sh n')
        return 1
    fname = sys.argv[1]
    n = int(sys.argv[2])
    make_script(fname, n)
    print(f'Wrote {fname} with {n} runs')
if __name__=='__main__':
    main()
