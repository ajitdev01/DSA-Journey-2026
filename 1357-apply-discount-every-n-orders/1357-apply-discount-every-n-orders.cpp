
class Cashier {
private:
    int n, discount;
    int count;
    unordered_map<int, int> priceMap;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->count = 0;

        for (int i = 0; i < products.size(); i++) {
            priceMap[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;

        double total = 0.0;

        for (int i = 0; i < product.size(); i++) {
            total += priceMap[product[i]] * amount[i];
        }

        if (count % n == 0) {
            total -= total * discount / 100.0;
        }

        return total;
    }
};
