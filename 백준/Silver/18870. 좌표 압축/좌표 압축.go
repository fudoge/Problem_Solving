package main

import (
	"bufio"
	"fmt"
	"os"
	"sort"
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

	n := nextInt()
	arr := make([]int, n)
	for i := range n {
		arr[i] = nextInt()
	}

	ans := solve(n, arr)
	for _, v := range ans {
		fmt.Fprintf(out, "%d ", v)
	}
	fmt.Fprintln(out)
}

func solve(n int, arr []int) []int {
	sorted := make([]int, n)
	_ = copy(sorted, arr)
	sort.Ints(sorted)
	mp := make(map[int]int)
	rank := 0
	for _, x := range sorted {
		if _, ok := mp[x]; !ok {
			mp[x] = rank
			rank++
		}
	}

	ans := make([]int, n)
	for i, x := range arr {
		ans[i] = mp[x]
	}

	return ans
}
