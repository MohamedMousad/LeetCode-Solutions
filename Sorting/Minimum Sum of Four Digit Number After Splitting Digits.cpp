class Solution {
public:
    int minimumSum(int num) {
        vector<int> t ;
        while (num){
            int n = num%10;
            if (n != 0)
                t.push_back(n);
            num/=10;
        }
        sort(t.begin() , t.end());
        int new1 = 0 , new2 = 0;
        for (int i = 0 ; i < t.size(); i++){
            if (i&1)
                new1*=10 , new1+=t[i];
            else 
                new2*=10 , new2+=t[i];
        }
        return new1 + new2;
    }
};