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
	dx  = []int{-1, 1, 0, 0}
	dy  = []int{0, 0, -1, 1}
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
	mat := make([][]int, n)
	x, y := -1, -1
	for i := range n {
		mat[i] = make([]int, m)
		for j := range m {
			mat[i][j] = nextInt()
			if mat[i][j] == 2 {
				x = i
				y = j
			}
		}
	}

	ans := solve(n, m, x, y, mat)
	for i := range n {
		for j := range m {
			fmt.Fprint(out, ans[i][j], " ")
		}
		fmt.Fprintln(out)
	}
}

func solve(n, m, x, y int, mat [][]int) [][]int {
	ans := make([][]int, n)
	for i := range n {
		ans[i] = make([]int, m)
		for j := range m {
			ans[i][j] = math.MaxInt
		}
	}

	q := make([][]int, 0, n)
	q = append(q, []int{x, y})
	ans[x][y] = 0

	dist := 1
	for len(q) > 0 {
		sz := len(q)
		for range sz {
			curr := q[0]
			q = q[1:]
			for i := range 4 {
				nx := curr[0] + dx[i]
				ny := curr[1] + dy[i]
				if nx < 0 || nx >= n || ny < 0 || ny >= m || mat[nx][ny] != 1 || ans[nx][ny] != math.MaxInt {
					continue
				}
				q = append(q, []int{nx, ny})
				ans[nx][ny] = dist
			}
		}
		dist++
	}

	for i := range n {
		for j := range m {
			if ans[i][j] == math.MaxInt {
				if mat[i][j] == 0 {
					ans[i][j] = 0
				} else {
					ans[i][j] = -1
				}
			}
		}
	}

	return ans
}
