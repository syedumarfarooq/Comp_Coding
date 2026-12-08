class Solution {
public:
*// my solution bruteforce TLE
    // int minimumAverageDifference(vector<int>& nums) {
    //     long long firsthalfsum=0;
    //     pair<int,int> minans={INT_MAX,0};
    //     for(int i=0;i<nums.size();i++){
    //         firsthalfsum+=(nums[i]);
    //         long long secondhalfsum=0;
    //         int j=i+1;
    //         for(j=i+1;j<nums.size();j++){
    //             secondhalfsum+=nums[j];
                
    //         }
    //         // cout<<"j"<<(j-1)-i<<",";
    //         int secondaverage=0;
    //         if((j-1)-i==0)secondaverage=0;
    //         else{
    //             secondaverage=(secondhalfsum/((j-1)-i));
    //         }
             
            
    //         int diff=abs((firsthalfsum/(i+1))-secondaverage);
    //         // cout<<"diff:"<<diff<<", i:"<<i<<";";
    //         if(minans.first>diff)
    //         minans={diff,i};
    //         // cout<<minans.first<<","<<minans.second<<".";


    //     }
        
    //     return minans.second;
    // }
*//My solution
    // int minimumAverageDifference(vector<int>&nums){
    //     vector<long long> firstsum(nums.size()+1);
    //     pair<int,int> minans={INT_MAX,0};
    //     //  vector<long long> lastsum=0;
    //      firstsum[0]=nums[0];
    //      for(int i=1;i<nums.size();i++){
    //         firstsum[i]=nums[i]+firstsum[i-1];
    //      }
    //      for(int i=0;i<nums.size();i++){
    //         int firstsumavg=firstsum[i]/(i+1);
    //         int division=((nums.size()-1)-i);
    //         int lastsumavg=0;
    //         if(division==0)lastsumavg=0;
    //         else{
    //             lastsumavg=(firstsum[nums.size()-1]-firstsum[i])/((nums.size()-1)-i);
    //         }
            
    //         int diff=abs(firstsumavg-lastsumavg);
    //         if(minans.first>diff)minans={diff,i};
    //      }
    //     return minans.second;
    // }   

*//author solution
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long cumSum=0;
        long long totalSum=0;
        int minans=INT_MAX;
        int index=0;
        for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];

        }
        for(int i=0;i<nums.size();i++){
            cumSum+=nums[i];
            int leftaverage=cumSum/(i+1);
            int rightaverage=(i==nums.size()-1)?0:(totalSum-cumSum)/((nums.size()-1)-i);
            int diff=abs(leftaverage-rightaverage);
            if(diff<minans){
                minans=diff;
                index=i;
            }

        }
        return index;
    }
};
};
