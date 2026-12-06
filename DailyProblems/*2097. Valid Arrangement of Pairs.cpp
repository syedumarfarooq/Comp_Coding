// 1. The question says arrangement of pairs, not a subset. So all input pairs must be present in the output, only rearranged. 
// 2. The constraints say no two pairs are the same, so there are no duplicate edges. 
// 3. Every pair must connect to the next pair, meaning the end of the previous pair must equal the start of the next pair.
// 4. Since the question guarantees a valid arrangement exists, we know all pairs can be connected in some order. so this tells there are all
// one connected component, 
// 5. This means we must visit every directed edge exactly once, which is an Eulerian Path problem. 
// 6. Choosing the correct starting vertex is important. If we start at the wrong vertex, we may not be able to traverse all edges in one continuous 
// path.

//this question is a directed graph and to decide the starting position we need to find the vertex which satisfies
// outdegree[source node]-indegree[source node]=1 where the number of outdegree is more

// "The inputs will be generated such that there exists a valid arrangement of pairs."

// This tells us:
// Every pair can be arranged in one continuous sequence, meaning we can move from one node to another until all edges are used.
// Every pair must be used exactly once.
// The end of each pair connects to the start of the next pair.
// Therefore, a directed Eulerian path is guaranteed to exist.



*//MY solution using dfs 

class Solution {
public:
    void dfs(int i,vector<int> &ans,unordered_map<int,vector<int>> &adj){
       
        while(!adj[i].empty()){
            int currNode=adj[i].back();
            adj[i].pop_back();
            
            dfs(currNode,ans,adj);
        }
        ans.push_back(i);
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indegree;
        unordered_map<int,int> outdegree;
        // vector<bool> visited;
        for(int i=0;i<pairs.size();i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            indegree[pairs[i][1]]++;
            outdegree[pairs[i][0]]++;
        }
        int startnode=pairs[0][0];
        for(auto &it:adj){

            if(outdegree[it.first]-indegree[it.first]==1){
                startnode=it.first;
                
                break;
            }
        }
        vector<int> path;
        dfs(startnode,path,adj);
        reverse(path.begin(),path.end());
        vector<vector<int>>result;
        for(int i=0;i<path.size()-1;i++){
            result.push_back({path[i],path[i+1]});
        }
        return result;

    }
};

*//*************** Author solution used stack**************************

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indegree;
        unordered_map<int,int> outdegree;
        
        for(int i=0;i<pairs.size();i++){
            adj[pairs[i][0]].push_back(pairs[i][1]);
            indegree[pairs[i][1]]++;
            outdegree[pairs[i][0]]++;
        }
        int startnode=pairs[0][0];
        for(auto &it:adj){

            if(outdegree[it.first]-indegree[it.first]==1){
                startnode=it.first;
                
                break;
            }
        }
        vector<int> path;
        stack<int> st;
        st.push(startnode);
        while(!st.empty()){
            int currNode=st.top();
            if(!adj[currNode].empty()){
                int nei=adj[currNode].back();
                adj[currNode].pop_back();
                st.push(nei);
            }else{
                path.push_back(currNode);
                st.pop();
            }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>>result;
        for(int i=0;i<path.size()-1;i++){
            result.push_back({path[i],path[i+1]});
        }
        return result;

    }
};
