package main

import (
	"bufio"
	"fmt"
	"os"
	"slices"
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

	m1 := make(map[string]int)
	m2 := make(map[string]int)

	for range n {
		m1[nextTok()] = 1
	}

	for range m {
		m2[nextTok()] = 1
	}

	ans := make([]string, 0, n)
	for k, _ := range m1 {
		if _, ok := m2[k]; ok {
			ans = append(ans, k)
		}
	}
	slices.Sort(ans)

	fmt.Fprintln(out, len(ans))
	for _, s := range ans {
		fmt.Fprintln(out, s)
	}
}
