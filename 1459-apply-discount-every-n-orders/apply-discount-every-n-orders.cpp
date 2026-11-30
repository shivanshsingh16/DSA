class Cashier {
public:
    unordered_map<int,int> summary;
    int n;
    int discount;
    int curr=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;this->discount=discount;
        for (int i = 0; i < products.size(); i++)
        {
            summary[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        curr++;
        double answer=0;
        for (int i = 0; i < product.size(); i++)
        {
                answer += summary[product[i]] * amount[i];
        }

        if(curr==n){
            curr=0;
             return answer*((100-discount)/100.0);
        }
        
        return answer;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */