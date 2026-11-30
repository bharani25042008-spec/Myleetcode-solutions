class Cashier {
public:
map<int,int>mp;
int size=0;
int count=0;
int dist=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
           this->size=n;
           this->dist=discount;
           for(int i=0;i<products.size();i++){
              mp[products[i]]=prices[i];
           }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double ans=0;
        for(int i=0;i<product.size();i++){
              ans+=(mp[product[i]]*amount[i]);
        }
        if(count%size==0) return ans*((100.0-dist)/100.0);
        return ans;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */