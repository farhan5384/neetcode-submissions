class CountSquares {
public:
    map<vector<int>, int> mp;
    CountSquares() {
        
    }
    
    void add(vector<int> point) { mp[point] += 1; }

    int count(vector<int> point) {
        int count = 0;

        for (auto const& [k, v] : mp) {

            if (abs(point[0] - k[0]) == abs(point[1] - k[1]) && abs(point[0] - k[0]) !=0) {
                auto  s = mp.find({point[0],k[1]});
                auto end = mp.find({k[0],point[1]});

                if(s!=mp.end() && end!=mp.end()){
                    count+= (v* s->second*end->second);
                }
            }
        }
        return  count;
    }
};
