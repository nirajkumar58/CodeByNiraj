class Cashier {
public:
vector<int> p;
int d=0;
int m;
int cnt=0;
vector<int> prod;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        // p=prices;
        d=discount;
        prod=products;
        m=n;
        p.resize(201,0);
        for(int i=0; i<products.size(); i++){
            p[products[i]] = prices[i];
        }
    }
    // }
    
    double getBill(vector<int> product, vector<int> amount) {
        double res=0.0;
        int n=amount.size();
        cnt++;
        for(int i=0; i<n; i++){
            int j=product[i];
            double t=(double)amount[i]*p[j];
            // res+=t;
            if(cnt%m==0){
                 t = t*((100.0-(double)d)/100.0);
            }
            res+=t;
            
        }
        // res=res*((100.0-(double)d)/100.0);
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */