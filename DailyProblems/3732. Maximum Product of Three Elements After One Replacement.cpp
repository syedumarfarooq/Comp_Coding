*//my solution Brute froce using hint TLE
//   class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         long long maxAns;
//         for(int i=0;i<nums.size();i++){
//             for(int j=i+1;j<nums.size();j++){
//                 long long num1=nums[i]<0?nums[i]*-1:nums[i];
//                 long long num2=nums[j]<0?nums[j]*-1:nums[j];
//                 maxAns=max(maxAns,num1*num2);
//             }
//         }
//         return maxAns*100000;
//     }
// };

*//my solution Greedy approach
// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         sort(nums.begin(),nums.end());
//         long long num1=nums[0]<0?nums[0]*-1:nums[0];
//          long long num2=nums[1]<0?nums[1]*-1:nums[1];
//         long long num3=nums[nums.size()-1]<0?nums[nums.size()-1]*-1:nums[nums.size()-1];
//         long long num4=nums[nums.size()-2]<0?nums[nums.size()-2]*-1:nums[nums.size()-2];

//         vector<long long> temp={num1,num2,num3,num4};
//         sort(temp.begin(),temp.end());

        
        
        
//         return temp[temp.size()-1]*temp[temp.size()-2]*100000;
//     }
// };

*//Author solution
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxEle=INT_MIN;
        int secEle=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxEle){
                secEle=maxEle;
                maxEle=abs(nums[i]);
                
            }else if(abs(nums[i])>secEle){
                secEle=abs(nums[i]);
            }
        }
        return 1LL*maxEle*secEle*100000;//the orderr of 1LL matters because the return type is long long and maxele and secele are int
                                        // so first we need to convert it into ll then continue;
    }
};
