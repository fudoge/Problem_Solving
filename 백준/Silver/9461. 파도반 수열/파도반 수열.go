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

	t := nextInt()
	p := make([]int, 101)
	p[1], p[2], p[3] = 1, 1, 1
	p[4], p[5] = 2, 2
	for i := 6; i <= 100; i++ {
		p[i] = p[i-5] + p[i-1]
	}
	for range t {
		n := nextInt()
		fmt.Fprintln(out, p[n])
	}
}
