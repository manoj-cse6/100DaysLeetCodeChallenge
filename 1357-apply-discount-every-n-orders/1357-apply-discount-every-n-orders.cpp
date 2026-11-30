class Cashier {
    int n,d,c=0;
unordered_map<int,int>p;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;d=discount;
for(int i=0;i<products.size();i++)p[products[i]]=prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double s=0;
for(int i=0;i<product.size();i++)s+=p[product[i]]*amount[i];
return ++c%n==0?s*(100-d)/100.0:s;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */