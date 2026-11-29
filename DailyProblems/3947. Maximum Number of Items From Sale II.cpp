//in this we take each element i.e item, an item can give either two copies(+free ) or single copies, so to get maximum copies with minimum cost
// we will first go with those copies which has free copies(i.e two copies) included and the cheapest among them, to decide how much to buy from the 
// previously picked copy we take min of min(budget/price,frequencies) why because if the number of frequencies are more than the budget we have we take
// of the free copies if the budget is low we take what we can with the budget, before choosing a item which gives two copies i would check one more thing
// if the currect item which is giving two copies has a price less than 2* cheapest prices of single copy item then ill choose the single copy over the
// double giving copy item

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        vector<int> freq(items.size()+1,0);
        int cheapestPrice=INT_MAX;
        for(int i=0;i<items.size();i++){
            cheapestPrice=min(cheapestPrice,items[i][1]);
            int f=items[i][0];
            freq[f]++;
        }

        vector<int> freqSum(items.size()+1,0);
        for(int f=1;f<=items.size();f++){//O(nlogn)
            for(int k=f;k<=items.size();k+=f){
                freqSum[f]+=freq[k];
            }
        }

        vector<pair<int,int>> units;
        
        for(int i=0;i<items.size();i++){
            int f=items[i][0];
            int p=items[i][1];
            int fre=freqSum[f]-1;
            if(fre>0&&p<2*cheapestPrice){
                units.push_back({p,fre});
            }
            
        }
        sort(units.begin(),units.end());
        int result=0;
        for(auto unit:units){
            int p=unit.first;
            int f=unit.second;
            int k=min(budget/p,f);
            result+=k*2;
            budget-=k*p;
        }
        if(budget)result+=budget/cheapestPrice;
        return result;
    }
};
