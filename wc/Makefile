CFLAGS = -O3

wc-getchar: wc-getchar.c

test: wc-getchar
	bash -c 'diff <(wc -c random.data) <(./wc-getchar < random.data)'

benchmark: test
	hyperfine --warmup 3 -S './wc-getchar < random.data'
