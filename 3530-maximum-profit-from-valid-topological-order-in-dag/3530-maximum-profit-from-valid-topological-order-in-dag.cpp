class Solution {
private:
    int n;
    vector<int> pre , score , memo;
    int dfs(int mask, int pos){
        if(pos > n){
            return 0;
        }
        if(memo[mask] != 0) return memo[mask];
        int best = 0;
        for(int i= 0;i< n;i++){
            if((mask & (1<<i)) != 0) continue ;
            if((pre[i] & mask) != pre[i]) continue ;
            best = max(best , score[i] * pos + dfs(mask | (1 << i) , pos + 1));
        }
        return memo[mask] = best;
    }
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        this->n = n;
        this->score = score;
        pre.assign(n, 0);
        for(auto& e: edges) pre[e[1]] |= 1<< e[0];
        memo.assign(1<<n, 0);

        return dfs(0 ,1);
    }
};