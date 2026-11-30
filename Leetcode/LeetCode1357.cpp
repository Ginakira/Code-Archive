// LeetCode 1357 每隔 N 个顾客打折

class Cashier {
 private:
  unordered_map<int, int> product_price_;
  int rotation{0};
  int counter{0};
  int discount{0};

 public:
  Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
      : rotation(n), discount(discount) {
    for (int i = 0; i < products.size(); ++i) {
      product_price_[products[i]] = prices[i];
    }
  }

  double getBill(vector<int> product, vector<int> amount) {
    double bill = 0;
    for (int i = 0; i < product.size(); ++i) {
      bill += product_price_[product[i]] * amount[i];
    }
    if (++counter == rotation) {
      bill = bill - (discount * bill) / 100;
      counter = 0;
    }
    return bill;
  }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */