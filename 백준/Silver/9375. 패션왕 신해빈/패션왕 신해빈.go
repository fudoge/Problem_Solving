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
	for range t {
		n := nextInt()
		mp := make(map[string]int)
		for range n {
			nextTok()
			kind := nextTok()
			mp[kind]++
		}

		ans := 1
		for _, v := range mp {
			ans *= v + 1
		}

		ans--
		fmt.Fprintln(out, ans)
	}
}
