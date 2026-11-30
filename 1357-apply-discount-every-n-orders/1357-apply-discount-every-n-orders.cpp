class Cashier {
public:
    unordered_map<int,int> priceMap;
    int n;
    int discount;
    int count;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        count = 0;
        this->discount = discount;
        this->n = n;
        for(int i = 0 ; i < products.size() ; i++) {
            priceMap[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;

        double ans = 0.0;

        for(int i = 0 ; i < product.size() ; i++) {
            ans += 1.0 * priceMap[product[i]] * 1.0 * amount[i];
        }

        if(count%n == 0) {
            return ans* ( (100.0-discount) / 100.0);
        }
        return ans;

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */