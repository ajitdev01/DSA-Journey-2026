
class Cashier {
    int n, discount, count = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
        : n(n), discount(discount) {

        price.reserve(products.size());

        for (int i = 0; i < products.size(); i++) {
            price.emplace(products[i], prices[i]);
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += price.at(product[i]) * amount[i];
        }

        if (++count % n == 0)
            total *= (100 - discount) / 100.0;

        return total;
    }
};
