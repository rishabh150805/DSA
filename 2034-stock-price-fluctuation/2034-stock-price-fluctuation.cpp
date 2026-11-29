class StockPrice {
    unordered_map<int,int>timeToPrice;
    map<int,int>priceToCount;
    int latestTime = 0;
public:
    StockPrice() {
        latestTime = 0;
    }
    
    void update(int timestamp, int price) {
        latestTime = max(latestTime, timestamp);

        if(timeToPrice.count(timestamp)){
            int oldPrice = timeToPrice[timestamp];
            if(priceToCount[oldPrice]== 1)
            priceToCount.erase(oldPrice);
            else
            priceToCount[oldPrice]-=1;
        }
        timeToPrice [timestamp] = price;
        priceToCount [price] += 1;
    }
    
    int current() {
        return timeToPrice [latestTime];
    }
    
    int maximum() {
        auto it = --priceToCount.end();
        return it-> first;
    }
    
    int minimum() {
        auto it = priceToCount.begin();
        return it -> first;
    }
};

/**
 * Your StockPrice object will be instantiated and called as such:
 * StockPrice* obj = new StockPrice();
 * obj->update(timestamp,price);
 * int param_2 = obj->current();
 * int param_3 = obj->maximum();
 * int param_4 = obj->minimum();
 */