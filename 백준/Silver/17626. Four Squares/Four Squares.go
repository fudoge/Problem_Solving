package main

import (
	"bufio"
	"fmt"
	"math"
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
	fmt.Fprintln(out, solve(n))
}

func solve(n int) int {
	if isSquare(n) {
		return 1
	}

	m := n
	for m%4 == 0 {
		m /= 4
	}
	if m%8 == 7 {
		return 4
	}

	for i := 1; i*i <= n; i++ {
		if isSquare(n - i*i) {
			return 2
		}
	}

	return 3
}

func isSquare(x int) bool {
	r := int(math.Sqrt(float64(x)))
	return r*r == x
}
