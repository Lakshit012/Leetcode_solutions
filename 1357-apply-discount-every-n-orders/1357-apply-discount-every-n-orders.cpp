class Cashier {
public:
    int N;
    unordered_map<int,int>mpp;
    int dis;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N=n;
        dis=discount;
        for(int i=0;i<products.size();i++){
            mpp[products[i]]=prices[i];
        }
    }
    int count=0;
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=mpp[product[i]]*amount[i];
        }
        if(count==N){
            count=0;
            bill=bill*((100-dis)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */