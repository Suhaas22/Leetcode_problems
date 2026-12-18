class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {

        vector<int> res(n);

        stack<pair<int, int>> st; // {id, start_time}

        vector<int> id_time(n, 0);

        for(auto log : logs){

            int first = log.find(':');
            int second = log.find(':', first + 1);

            int id = stoi(log.substr(0, first));

            string action = log.substr(first + 1,
                                       second - first - 1);

            int time = stoi(log.substr(second + 1));

            if(action == "start") {

                    if(!st.empty()) {

                        id_time[st.top().first] += time - st.top().second;
                    }

                    st.push({id, time});


            } else {

                 int id = st.top().first;
                 int start_time = st.top().second;

                 id_time[id] += time - start_time + 1;

                 st.pop();

                 if(!st.empty()){
                    
                    st.top().second = time + 1;
                 }

        }

        }

        return id_time;


        
    }
};