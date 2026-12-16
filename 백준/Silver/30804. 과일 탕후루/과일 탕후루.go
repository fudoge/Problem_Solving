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
	s := make([]int, n)
	for i := range n {
		s[i] = nextInt()
	}

	ans := solve(n, s)
	fmt.Fprintln(out, ans)
}

func solve(n int, s []int) int {
	freq := make(map[int]int)
	ans := 0
	left := 0
	numKind := 0
	for right := range n {
		freq[s[right]]++
		if freq[s[right]] == 1 {
			numKind++
		}

		for left < right && numKind >= 3 {
			freq[s[left]]--
			if freq[s[left]] == 0 {
				numKind--
			}
			left++
		}

		ans = max(ans, right-left+1)
	}

	return ans
}
