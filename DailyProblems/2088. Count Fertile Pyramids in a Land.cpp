// in this question lets take a index somewhere in between for eg:  2,2 in 4x4 matrix so first we check the if the current element is 1 
// then check the element just above which is 2-1,2=1,2 if it is one , then we check the grid[i-1][j-1],grid[i-1][j+1] if there is any 
// pyramid plot in them(as at every index we store the pyramid height from that index ) if so we will take the minimum(if one side the 
// pyramid height is 2 and another is 3 we cant make a pyramid of 4 by adding the current element with 3 bcz on the left side u have 2 
//   height pyramid u cannot make 4 height bcz on both side u need 3 height then only u can make 4, so we take minimum) and add one as we
// added one more height to it and store it in current element eg;
// // 1,1,1,1,1
// 1,2,2,2,1
// 1,2,3,2,1
// 1,2,3,2,1

//then we are finding the inverted pyramid in the grid when we reverse the grid and again find inverted pyramid it gives us
// non inverted pyramid as we reversed it 
class Solution {
public:
    int countInverseGrids(vector<vector<int>> grid){
        int result=0;
        for(int i=1;i<grid.size();i++){
            for(int j=1;j<grid[0].size()-1;j++){
                if(grid[i][j]&&grid[i-1][j]){
                    grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    result+=grid[i][j]-1;
                }
            }
        }
        return result;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int result=countInverseGrids(grid);
        reverse(grid.begin(),grid.end());
        result+=countInverseGrids(grid);
        return result;
    }
};
