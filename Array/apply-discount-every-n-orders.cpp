class Cashier {
public:
    int n;
    unordered_map<int,int>mp;
    int customer;
    int discount;
    
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
       this->n=n;
       this->discount=discount;
       this->customer = 0;
       for(int i=0;i<products.size();i++){
        mp[products[i]]=prices[i];
       }
    }
    
    double getBill(vector<int> product, vector<int> amount) {

        double price=0;
        customer++;
        for(int i=0;i<product.size();i++){
         price+=amount[i]*mp[product[i]];

        }
        if(customer%n==0){
            customer=0;
            price=(price*(100-discount))/100;
        }
        return price;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */