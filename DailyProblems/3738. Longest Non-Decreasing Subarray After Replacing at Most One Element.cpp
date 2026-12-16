//in this question we first measure the current lenght of the current non decreasing array then save the result if it is greater than max, 
// we also check if a array on change merges two subarray eg1;1,2,6,4,5 if we change  6 to 3 then the max subarray will be of length 5. so 
// i is on 4 we check i-2<=i+1 if this is correct then only we consider this eg2: 1,2,5,1,5 let i be on 1 if we change 1 then we can
// merget both so i-1<=i+1 if this is correct then also we consier this by merging so if either both of them comes true we merger the 
// previous lenght with the currentlength
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int result=1;
        int i=0;
        int prevLen=0;
        while(i<nums.size()){
            int j=i;
            while(j+1<nums.size()&&nums[j]<=nums[j+1]){
                j++;

            }
            int currLen=j-i+1;
            int currResult=min(currLen+1,(int)nums.size());//if the len of current is equal to nums.size then nums.size if the answer
            result= max(result, currResult);
            bool leftChange=i-2>=0?nums[i-2]<=nums[i]:0;
            bool currChange=i-1>=0&&i+1<nums.size()?nums[i-1]<=nums[i+1]:0;
            if(leftChange||currChange){
                result=max(result,prevLen+currLen);
            }
            
            prevLen=currLen;
             i=j+1;
        }
        return result;
    }
};
