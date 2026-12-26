CFLAGS = -O3

all: wc-getchar wc-getchar-branched
wc-getchar: wc-getchar.c
wc-getchar-branched: wc-getchar-branched.c

test: wc-getchar wc-getchar-branched
	bash -c 'diff <(wc -l random.data) <(./wc-getchar < random.data)'
	bash -c 'diff <(wc -l random.data) <(./wc-getchar-branched < random.data)'

benchmark: test
	hyperfine --warmup 3 -S './wc-getchar < random.data' './wc-getchar-branched < random.data'
