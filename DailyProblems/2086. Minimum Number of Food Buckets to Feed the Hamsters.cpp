class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        int i=0;
        int count=0;
        while(i<n){
            if(hamsters[i]=='H'){
                if(i+1<n&&hamsters[i+1]=='.'){
                    count++;
                    i+=3;
                }else if(i-1>=0&&hamsters[i-1]=='.'){
                    count++;
                    i+=1;
                }else{
                    return -1;
                }
            }else{
                i++;
            }
        }
        return count;
    }
};
*//MY solution bruteforece
class Solution {
public:
    int minimumBuckets(string hamsters) {
        if(hamsters.size()==1){
            if(hamsters[0]=='H')return -1;
            return 0;
        }
        if(hamsters[0]=='H'&&hamsters[1]=='.'){
            hamsters[1]='B';
        }else if(hamsters[0]=='H'&&hamsters[1]=='H'){
            return -1;
        }
        if(hamsters[hamsters.size()-1]=='H'&&hamsters[hamsters.size()-2]=='.'){
            hamsters[hamsters.size()-2]='B';
        }else if(hamsters[hamsters.size()-1]=='H'&&hamsters[hamsters.size()-2]=='H'){
            return -1;
        }
        for(int i=1;i<hamsters.size()-1;i++){
            if(hamsters[i]=='H'){
                if(hamsters[i]=='H'&&hamsters[i+1]=='H'&&hamsters[i-1]=='H')return -1;
                if(hamsters[i-1]=='H'&&hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                }else if(hamsters[i+1]=='H'&&hamsters[i-1]=='.'){
                    hamsters[i-1]='B';
                 }else if(hamsters[i-1]=='.'&&hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                 }
            }
        }
        int result=0;
        for(int i=0;i<hamsters.size();i++){
            cout<<hamsters[i]<<" , ";
            if(hamsters[i]=='B'){
                result++;
            }
        }
        return result;
    }
};
