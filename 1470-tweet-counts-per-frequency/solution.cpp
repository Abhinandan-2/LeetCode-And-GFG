class TweetCounts {
    unordered_map<string,vector<int>> tweets;
public:
    TweetCounts() {
        
    }
    
    void recordTweet(string tweetName, int time) {
        tweets[tweetName].push_back(time);
        return;
    }
    
    vector<int> getTweetCountsPerFrequency(string freq, string tweetName, int startTime, int endTime) {
        int fr = freq=="minute" ? 60 : freq == "hour" ? 3600 : 86400 , total = (endTime-startTime)/fr;
        vector<int> ans(total+1,0);
        for(auto &i:tweets[tweetName]){
            if(i>=startTime&&i<=endTime){
                ans[(i - startTime)/fr]++;
            }
        }
        return ans;
    }
};

/**
 * Your TweetCounts object will be instantiated and called as such:
 * TweetCounts* obj = new TweetCounts();
 * obj->recordTweet(tweetName,time);
 * vector<int> param_2 = obj->getTweetCountsPerFrequency(freq,tweetName,startTime,endTime);
 */