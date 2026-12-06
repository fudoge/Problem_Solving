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
	mp := make(map[int]int)

	for range n {
		cmd := nextTok()
		switch cmd {
		case "add":
			x := nextInt()
			mp[x] = 1
		case "remove":
			x := nextInt()
			mp[x] = 0
		case "check":
			x := nextInt()
			fmt.Fprintln(out, mp[x])
		case "toggle":
			x := nextInt()
			mp[x] ^= 1
		case "all":
			for k := range mp {
				delete(mp, k)
			}
			for i := 1; i <= 20; i++ {
				mp[i] = 1
			}
		case "empty":
			for k := range mp {
				delete(mp, k)
			}
		}
	}

}
