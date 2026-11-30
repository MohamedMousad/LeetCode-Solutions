class Cashier {
    int counter  = 0 , mod = 1;
    long double discount_rate = 0;
    int item [205] = {};
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        mod = n ;discount_rate = (long double)(100 - discount)/100;
        for (int i = 0 ; i < products.size() ; i++)
            item[products[i]] = prices[i];

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        long double ans = 0; counter++;
        for (int i = 0 ; i < product.size() ; i++)
            ans+=(item[product[i]]*amount[i])*(counter%mod == 0 ? discount_rate : 1LL);
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */