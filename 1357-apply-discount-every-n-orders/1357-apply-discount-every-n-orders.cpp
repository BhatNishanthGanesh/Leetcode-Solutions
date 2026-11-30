class Cashier {
public:
    int n,discount;
    unordered_map<int,int>mp;
    int customers=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        for(int i=0;i<products.size();i++) mp[products[i]]=prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customers++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=amount[i]*mp[product[i]];
        }
        if(customers%n==0){
            return bill*((100.0-(double)discount)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */