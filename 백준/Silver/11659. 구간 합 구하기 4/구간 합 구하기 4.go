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

	n, m := nextInt(), nextInt()
	n++
	arr := make([]int, n)
	parr := make([]int, n)
	arr[0] = 0
	parr[0] = 0

	for i := 1; i < n; i++ {
		arr[i] = nextInt()
		parr[i] = parr[i-1] + arr[i]
	}

	for range m {
		l, r := nextInt(), nextInt()
		fmt.Fprintln(out, parr[r]-parr[l-1])
	}

}
