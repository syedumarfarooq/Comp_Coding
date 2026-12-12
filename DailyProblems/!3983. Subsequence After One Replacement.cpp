//in this we take every element of s see if the right and left side of s are presesnt in t and also  there should space between the right and 
// left side found index if so the choosen element when replaced will give us right answer
//so for every right left we need to check if left side element are present in t;
//so do this in linear we take every element of s find it in t and we take the left most find to gives us more element in between
//if we find the element from left we put the next free index where we can place the index of s which replacing the element to another char
//so we are for every element of s we are checking if left part is there if the left part is at j index the next free index where i can 
// place the current element of s in j+1;
// eg:s=caift t=cfdgavdirtrefogft let i be the current element in s we need to check if ca being the left substring present in the t and 
// which index and also chect ft present on the right and which index, we get that a is present in x index and f present in y index on right
// side so we can choose i to be any element between x,y excluding x and y, i.e x+1 and y-1 if the difference is 0 or more we can 
// replace the element to the any char present in t between x and y index so this is a right solution

//if an element in s is not present in the t we put in left string as INT_max of the highest number and we put -1 in the right so
// when that element is searched using the left and right we get left as max and right as -1 which will never be left<right

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        vector<int> leftfreeIndex(s.size(),1000001);
        int j=0;
        for(int i=0;i<s.size();i++){
            while(j<t.size()&&s[i]!=t[j]){
                j++;
            }
            if(j>t.size()-1)break;
            leftfreeIndex[i]=j+1;
            j++;
        }
        vector<int> rightfreeIndex(s.size(),-1);
        j=t.size()-1;
        for(int i=s.size()-1;i>=0;i--){
            while(j>=0&&s[i]!=t[j]){
                j--;
            }
            if(j<0)break;
            rightfreeIndex[i]=j-1;
            j--;
        }

        for(int i=0;i<s.size();i++){
            int leftfree=(i-1)>=0?leftfreeIndex[i-1]:0;
            int rightfree=(i+1)<s.size()?rightfreeIndex[i+1]:t.size()-1;
            if(leftfree<=rightfree)return true;
        }
        return false;
    }
};
