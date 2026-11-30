class Cashier {
public:
    int n,cnt,discount;
    unordered_map<int,int> mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->cnt=0;
        this->discount=discount;
        for(int i=0;i<products.size();++i)
        {
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++cnt;
        double bill=0;
        for(int i=0;i<product.size();++i)
        {
            int id=product[i];
            bill+=amount[i]*mp[id];
        }
        if(cnt%n==0)
        {
            double d=(100.0-discount)/100.0;
            return bill*d;
        }
        else return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */