class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int> ind(n);
        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') {
                if(i > 0 && hamsters[i-1] == '.') {
                    ind[i]++; 
                }
                if(i < n-1 && hamsters[i+1] == '.') {
                    ind[i]++;
                }
                if(ind[i] == 0) return -1;
            }
        }

        for(int i = 0; i < n; i++) {
            bool left = false;
            bool right = false;
            if(hamsters[i] == '.') {
                if(i > 0 && hamsters[i-1] == 'H') left = true;
                if(i < n-1 && hamsters[i+1] == 'H') right = true;

                // cout << i << " " << left << " " << right << " ";

                if(left && right && ind[i-1] >= 2 && ind[i+1] >= 2) {
                    // cout << "both reduce";
                    hamsters[i] = '*';
                    ind[i-1]--;
                    ind[i+1]--;
                } else if(left && ind[i-1] >= 2 && !(right && (ind[i+1] == 1))) {
                    // cout << "left reduce";
                    hamsters[i] = '*';
                    ind[i-1]--;
                } else if(right && ind[i+1] >= 2 && !(left && (ind[i-1] == 1))) {
                    // cout << "right reduce";
                    hamsters[i] = '*';
                    ind[i+1]--;
                } else if (!left && !right) {
                    // cout << "no feeder";
                    hamsters[i] = '*';
                }

                // cout << "\n";
            }
        }

        return count(hamsters.begin(), hamsters.end(), '.');
    }
};