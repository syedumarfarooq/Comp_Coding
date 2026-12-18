//when solved in bruteforce solution using recurstion the start and step would change then there is another for loop inside the solve function so the time complexity goes O(n^3) 2d array plus for loop , we need to remove one of the changing element either start or step we cannot remove start so we need to remove step 
// eg: nums=3,1,4,2 cost4,6,6,3 k=1
// if we divide 3,1 and 4 and 2 into three parts 
// so to calculate the formula is (NumsSum[0...e]+i*k)*(CostSum[s....e])
//=>(CostSum[s....e]*NumsSum[0...e])+(CostSum[s....e]*i*k)
//lets calculate for all three subarrays
//let, CostSum[3,1]=c1, CostSum[4]=c2, CostSum[2]=c3;
//let, Sum[3,1]=s1, Sum[4]=s2, Sum[2]=s3;
//(c1*s1)+(c1*1*k)+(c2*s2)+(c2*2*k)+(c3*s3)+(c3*3*k)
//(c1*s1)+(c2*s2)+(c3*s3)+(c1*1*k)+(c2*2*k)+(c3*3*k)//rearranged
//lets focus on this part (c1*1*k)+(c2*2*k)+(c3*3*k)
//k(c1+c2+c2+c3+c3+c3)//simplified
//c1+c2+c3 is costSum[3142]
//c2+c3 is costSum[42]
//c3 is costSum[2]
//so for every subarray if we find the CostSum[s...e] we will get all k(c1+c2+c2+c3+c3+c3)
//so final formula of calculation for each subarray becomes (CostSum[s...e]*NumsSum[s...e])+(k*CostSum[s...n-1])
class Solution {
public:
    int n;
vector<long long> mem;
long long solve(int start,int k,vector<long long>& prefixCostSum,vector<long long>& prefixSum){
    if(start==n)return 0;
    if(mem[start]!=-1)return mem[start];
    long long costBeforeStart=start-1<0?0:prefixCostSum[start-1];
    long long remainingCostSum=prefixCostSum[n-1]-costBeforeStart;//[l...n-1]
    long long best=LLONG_MAX;
    for(int end=start;end<n;end++){
        long long costSum=prefixCostSum[end]-costBeforeStart;
        long long currSubarrayCost=prefixSum[end]*1LL*costSum+(k*1LL*remainingCostSum);

        best=min(best,currSubarrayCost+solve(end+1,k,prefixCostSum,prefixSum));
    }
    return mem[start]=best;
}
long long minimumCost(vector<int>& nums,vector<int>& cost,int k){
        n=nums.size();
    mem.assign(n+1,-1);

    vector<long long> prefixCostSum(nums.size()+1,0);
    vector<long long> prefixSum(nums.size()+1,0);
    prefixCostSum[0]=cost[0];
    prefixSum[0]=nums[0];
    for(int i=1;i<nums.size();i++){
        prefixCostSum[i]=cost[i]+prefixCostSum[i-1];
        prefixSum[i]=nums[i]+prefixSum[i-1];
    }
    return solve(0,k,prefixCostSum,prefixSum);
}
};   

*// bottom up

class Solution {
public:
   int n;
vector<long long> mem;
long long minimumCost(vector<int>& nums,vector<int>& cost,int k){
    n=nums.size();
    mem.assign(n+1,-1);

    vector<long long> prefixCostSum(nums.size()+1,0);
    vector<long long> prefixSum(nums.size()+1,0);
    prefixCostSum[0]=cost[0];
    prefixSum[0]=nums[0];
    for(int i=1;i<nums.size();i++){
        prefixCostSum[i]=cost[i]+prefixCostSum[i-1];
        prefixSum[i]=nums[i]+prefixSum[i-1];
    }
    mem[n]=0;
    for(int start=nums.size()-1;start>=0;start--){
        long long costBeforeStart=start-1<0?0:prefixCostSum[start-1];
    long long remainingCostSum=prefixCostSum[n-1]-costBeforeStart;//[l...n-1]
    long long best=LLONG_MAX;
    for(int end=start;end<n;end++){
        long long costSum=prefixCostSum[end]-costBeforeStart;
        long long currSubarrayCost=prefixSum[end]*costSum+(k*remainingCostSum);

        best=min(best,currSubarrayCost+mem[end+1]);
    }
     mem[start]=best;
    }

    return mem[0];
}
};

*// brute force approach
class Solution {
public:
    vector<vector<long long>> mem; vector<long long> costing;
    
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        
     mem.assign(nums.size()+1,vector<long long>(nums.size()+2,0));
    costing.assign(nums.size()+1,0);
    costing[0]=cost[0];
    for(int i=1;i<nums.size();i++){
        
            
            costing[i]=1LL*cost[i]+costing[i-1];
        
    }
    vector<long long> sum(nums.size()+1,0);
    sum[0]=nums[0];
    for(int i=1;i<nums.size();i++){
        sum[i]=1LL*nums[i]+sum[i-1];
    }
    
   for(int start=nums.size()-1;start>=0;start--){
     for(int step=nums.size();step>0;step--){

        

        long long result=LLONG_MAX;
        for(int end=start;end<nums.size();end++){
            long long ans=mem[end+1][step+1];
            long long costy=start-1<0?costing[end]:costing[end]-costing[start-1];
            long long cal=costy*(sum[end]+(k*step));
            result=min(result,cal+ans);
            }
            mem[start][step]=result;
        }
        //return mem[start][step]= result;
      //return solve(0,nums,cost,k,1);
    }
    return mem[0][1];
    }
};

*// brute force recursion
class Solution {
public:
    vector<vector<long long>> mem;
    long long sum(int i, int j, vector<int>& nums, vector<int>& cost, int k,int step){
        long long total=1LL*k*step;
        long long sect=0;
        for(int it=0;it<=j;it++){
            total+=nums[it];
        }
        for(int it=i;it<=j;it++){
            sect+=cost[it];
        }
        return total*sect;
    }
    long long solve(int start,vector<int>& nums, vector<int>& cost, int k,int step){
        if(start==nums.size()){
            return 0LL;
        }
        if(mem[start][step]!=-1)return mem[start][step];
        long long result=LLONG_MAX;
        for(int end=start;end<nums.size();end++){
            long long ans=solve(end+1,nums,cost,k,step+1);
            long long cal=sum(start,end,nums,cost,k,step);
            result=min(result,cal+ans);
        }
        return mem[start][step]= result;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
    mem.assign(nums.size()+1,vector<long long>(nums.size()+1,-1));
      return solve(0,nums,cost,k,1);
    }
};