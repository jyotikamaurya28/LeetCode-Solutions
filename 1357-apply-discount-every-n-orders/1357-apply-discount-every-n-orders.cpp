class Cashier {
    int n, discount, count = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
        : n(n), discount(discount) {
        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        long long bill = 0;
        for (int i = 0; i < product.size(); i++) {
            bill += (long long)price[product[i]] * amount[i];
        }
        if (count % n == 0) {
            return bill * (100.0 - discount) / 100.0;
        }
        return (double)bill;
    }
};