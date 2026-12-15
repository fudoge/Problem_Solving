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
	r := nextInt()
	c := nextInt()

	ans := solve(n, r, c)
	fmt.Fprintln(out, ans)
}

func solve(n, r, c int) int {
	len := int(math.Pow(2.0, float64(n)))
	maxNum := len * len
	return dfs(0, maxNum, r, c)
}

func dfs(mn, mx, r, c int) int {
	len := int(math.Sqrt(float64(mx - mn)))
	if len == 2 {
		if r == 1 && c == 1 {
			return mn + 3
		} else if r == 1 {
			return mn + 2
		} else if c == 1 {
			return mn + 1
		} else {
			return mn
		}
	}

	half := len >> 1
	block := half * half
	if r < half && c < half {
		return dfs(mn, mn+block, r, c)
	} else if r < half && c >= half {
		return dfs(mn+block, mn+block*2, r, c-half)
	} else if r >= half && c < half {
		return dfs(mn+block*2, mn+block*3, r-half, c)
	} else {
		return dfs(mn+block*3, mx, r-half, c-half)
	}
}
