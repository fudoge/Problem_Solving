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
	mat := make([][]int, n)
	for i := range n {
		mat[i] = make([]int, n)
		for j := range n {
			mat[i][j] = nextInt()
		}
	}

	a, b := solve(n, mat)
	fmt.Fprintln(out, a)
	fmt.Fprintln(out, b)
}

func solve(n int, mat [][]int) (int, int) {
	return dfs(mat, 0, 0, n)
}

func dfs(mat [][]int, offsetX, offsetY, len int) (int, int) {
	init := mat[offsetX][offsetY]
	flag := true
	for i := offsetX; i < offsetX+len; i++ {
		for j := offsetY; j < offsetY+len; j++ {
			if mat[i][j] != init {
				flag = false
				break
			}
		}
		if !flag {
			break
		}
	}

	if flag {
		if init == 1 {
			return 0, 1
		} else {
			return 1, 0
		}
	} else {
		a, b := 0, 0
		newLen := len >> 1

		na, nb := dfs(mat, offsetX, offsetY, newLen)
		a += na
		b += nb

		na, nb = dfs(mat, offsetX+newLen, offsetY, newLen)
		a += na
		b += nb

		na, nb = dfs(mat, offsetX, offsetY+newLen, newLen)
		a += na
		b += nb

		na, nb = dfs(mat, offsetX+newLen, offsetY+newLen, newLen)
		a += na
		b += nb

		return a, b
	}
}
