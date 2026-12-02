// In this question, we are allowed to swap characters only at the indices given in `pairs`. For example, if we have swaps `(0,1)` and `(1,2)`,we can move a character from index `0` to index `2` by performing two swaps: first swap `0` with `1`, then swap `1` with `2`. So, even though there is no direct connection between indices `0` and `2`, we can still swap characters between them through a chain of connections.

// However, if two indices belong to different groups and there is no connection between those groups, we cannot swap characters between them.That's why we use DSU to group all indices that can be connected through direct or indirect swaps.

// If all indices belong to one connected group, it means every character can be moved to any position in the string through a sequence of 
// swaps. In that case, we can sort the entire string to get the lexicographically smallest string.

// After creating the groups, we use an `unordered_map<int, vector<int>>`, where the key (`int`) represents the leader of a group and the 
// vector stores all the indices belonging to that group.

// We then go through each group and collect the characters from the original string using those indices. Since we add the indices while 
// traversing the string from left to right, they are already in ascending order. We sort the collected characters alphabetically to get the
// lexicographically smallest arrangement.

// Finally, we put the sorted characters back into the same group's indices in ascending order. We repeat this for every group. Since 
// characters can only move within their own group, characters from different groups are never mixed.

// After processing all groups, we get the lexicographically smallest string possible.



class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int x){
        if(parent[x]==x){
            return x;
        }
        return parent[x]=find(parent[x]);
    }
    void unionf(int x,int y){
        int rootx=find(x);
        int rooty=find(y);
        if(rootx==rooty)return;
        if(rank[x]>rank[y]){
            parent[rooty]=rootx;
        }
        else if(rank[x]<rank[y]){
            parent[rootx]=rooty;
        }else{
            parent[rooty]=rootx;
            rank[rootx]++;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        parent.assign(s.size()+1,0);
        rank.assign(s.size()+1,0);
        for(int i=0;i<parent.size();i++){
            parent[i]=i;
        }
        for(int i=0;i<pairs.size();i++){//O(n*alpha(n))
            unionf(pairs[i][0],pairs[i][1]); //O(α(n)) grows so slowly that it is practically constant time. because we use the rank 
                                             //compression so that the traversing of graph become shorter
        }
        unordered_map<int,vector<int>> mp;
        for(int i=0;i<s.size();i++){//O(n*alpha(n))// in this we use path compression which will one need to traverse the whole graph once
                                                   //then we directly access the parent becuase we used this parent[x]=find(parent[x]);
            int root=find(i);
            mp[root].push_back(i);
        }
        for(auto &[root,indices]:mp){//O(n), we visit all the indexs once even though there are two for loops
            string chr;
            for(auto &i:indices){
                chr+=s[i];
            }
            sort(chr.begin(),chr.end());
            for(int i=0;i<indices.size();i++){
                s[indices[i]]=chr[i];
            }
        }
        return s;
    }
};
