class Cashier {
//create private variables
private:
    int n;
    int discount;
    int customerCount;
    //so we will create a unordered_map
    unordered_map<int,int> priceMap;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        customerCount=0;
        //we will store product id and its price in unordered_map
        for(int i=0;i<products.size();i++){
            priceMap[products[i]]=prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        //incrementing customerCount here because everytime getBill is called then a new customer is there
        customerCount++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=priceMap[product[i]]*amount[i];
        }   
        if(customerCount%n==0){
            bill=bill*(100-discount)/100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */