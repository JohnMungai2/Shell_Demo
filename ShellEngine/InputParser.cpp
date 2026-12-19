#include <iostream>
#include <vector>
class InputParser {
    public:
        static std::vector<std::string> inputparser(std::string input) {
            std::vector<std::string> UserInputTokens;
            std::string token = "";
            int i = 0;
            // loops through every character in the the string
            while (i <= input.size()) { // change this to a for loop
                if (input[i] != ' ' & input[i] != '/') { // if the chracter isnt empty concatenate  
                    token += input[i];
                } else if (input[i] == '/') {
                    UserInputTokens.push_back("/");
                }
                if ((token != "") && ((input[i + 1] == ' ') || (i + 1 == input.size()))) {
                    UserInputTokens.push_back(token);
                    token = "";
                }
                i++;
            }
            return UserInputTokens;

        }

};