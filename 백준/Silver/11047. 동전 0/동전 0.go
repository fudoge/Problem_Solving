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

	n, k := nextInt(), nextInt()
	coins := make([]int, n)
	for i := range n {
		coins[i] = nextInt()
	}
	sort.Ints(coins)

	j := n - 1
	ans := 0
	for j >= 0 {
		if coins[j] > k {
			j--
			continue
		}
		cnt := k / coins[j]
		k -= coins[j] * cnt
		ans += cnt
		j--
	}

	fmt.Fprintln(out, ans)
}
