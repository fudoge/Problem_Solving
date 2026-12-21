package main

import (
	"bufio"
	"fmt"
	"os"
	"strconv"
)

var (
	in  = bufio.NewScanner(os.Stdin)
	out = bufio.NewWriter(os.Stdout)
)

func nextTok() string {
	in.Scan()
	return in.Text()
}

func nextInt() int {
	in.Scan()
	x, _ := strconv.Atoi(in.Text())
	return x
}

func main() {
	in.Split(bufio.ScanWords)
	in.Buffer(make([]byte, 4096), 1<<20)
	defer out.Flush()

	n := nextInt()
	m := nextInt()
	s := nextTok()

	next := 'I'
	len := 0
	goal := 2*n + 1

	ans := 0
	for i := range m {
		if s[i] == byte(next) {
			if next == 'I' {
				next = 'O'
			} else {
				next = 'I'
			}
			len++

			if len == goal {
				ans++
				len -= 2
			}
		} else {
			if s[i] == 'I' {
				len = 1
				next = 'O'
			} else {
				len = 0
				next = 'I'
			}
		}
	}

	fmt.Fprintln(out, ans)
}
