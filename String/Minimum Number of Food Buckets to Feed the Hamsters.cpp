class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        if (hamsters.size() >= 2 && ((hamsters[0] == 'H' && hamsters[1]== 'H') ||( hamsters[hamsters.size()-2] == 'H' && hamsters[hamsters.size()-1]== 'H')) )
            return -1;
        if (hamsters.size() < 2 && hamsters[0] == 'H')
            return -1;
        for (int i = 0 ; i < hamsters.size(); i++)
            if (hamsters[i] == 'H')
                cnt++;
        for (int i = 0 ; i < hamsters.size(); i++){
            if (i < hamsters.size() - 2 && hamsters[i] == 'H' && hamsters[i+1]== 'H' && hamsters[i+2]== 'H'  ) return -1;
        }
        for (int i = 0 ; i < hamsters.size(); i++){
            if (i < hamsters.size() - 2 && hamsters[i] == 'H' && hamsters[i+1]== '.' && hamsters[i+2]== 'H'  ) cnt-- , hamsters[i] = '.' , hamsters[i+2] = '.';
        }
        return cnt;
    }
};