#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();
class Cashier {
private:
    int cnt;
    int n;
    int discount;
    unordered_map<int, int> price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->cnt = 0;       
        this->n = n;
        this->discount = discount;
        for(int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int m = product.size();
        double total = 0.0;
        for(int i = 0; i < m; i++) {
            total += price[product[i]] * amount[i];
        } 

        if(++cnt % n == 0) {
            total = total * ((double)(100-discount) / 100);
        }

        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */