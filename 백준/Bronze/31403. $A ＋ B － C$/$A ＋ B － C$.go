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

func nextInt() int {
	in.Scan()
	x, _ := strconv.Atoi(in.Text())
	return x
}

func main() {
	in.Split(bufio.ScanWords)
	in.Buffer(make([]byte, 4096), 1<<20)
	defer out.Flush()

	var a, b, c int
	a = nextInt()
	b = nextInt()
	c = nextInt()

	ans1 := a + b - c
	for x := 0; x <= int(math.Log10(float64(b))); x++ {
		a *= 10
	}
	ans2 := a + b - c

	fmt.Fprintln(out, ans1)
	fmt.Fprintln(out, ans2)
}
