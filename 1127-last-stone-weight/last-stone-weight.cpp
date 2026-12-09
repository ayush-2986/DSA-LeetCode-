class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> rock(stones.begin(), stones.end());
        int y,x;

        // for(int x: stones) rock.push(x);

        while(rock.size()>1){
            y = rock.top();
            rock.pop();
            x = rock.top();
            rock.pop();
            
            if (x!=y) rock.push(y-x);
        }

        if (rock.empty()) return 0;
        return rock.top();
    }
};