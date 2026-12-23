class Solution {
public:

    string encode(vector<string>& strs) {
        string ret_string {};
        for(string &str : strs) {
            string str_new = std::to_string(str.length()) + "#" + str;
            str = str_new;
            ret_string += str;
        }
        // std::cout << ret_string << "\n";
        return ret_string;
    }

    vector<string> decode(string s) {
        vector<string> ret_vec {};
        for(int i {}; i < s.length(); 1) {
                int number_offset = 1;
                int temp {i};
                while('0' <= s[temp+1] <= '9' && s[temp+1] != '#') {
                    number_offset++;
                    temp++;
                }
                // std::cout << number_offset << "\n";
                int offset = std::stoi(s.substr(i, number_offset));
                // std::cout << offset << "\n";
                string sub = s.substr(i+number_offset+1, offset);
                // std::cout << sub << "\n";
                ret_vec.push_back(sub);
                i = i + offset + number_offset + 1;
                // std::cout << i << "\n";
        }
        return ret_vec;
    }
};
