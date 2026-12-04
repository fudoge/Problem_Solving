impl Solution {
    pub fn first_matching_index(s: String) -> i32 {
        let n = s.len();
        for i in 0..n {
            if s.as_bytes()[i] == s.as_bytes()[n-i-1] {
                return i as i32
            }
        }
        -1
    }
}