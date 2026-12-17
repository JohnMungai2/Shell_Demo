#include <iostream>
#include <vector>
class InputHandler {
    public:
        InputParser () {

        }


        static std::vector<std::string> InputPars(std::string input) {
            std::vector<std::string> UserInputTokens;
            std::string token = " ";
            int i = 0;
            // loops through every character in the the string
            while (i <= input.size()) {
                if (input[i] != ' ' & input[i] != '/') { // if the chracter isnt empty concatenate  
                    token += input[i];
                } elif (input[i] == '/') {
                    UserInputTokens.push_back("/");
                }
                if ((token != " ") && ((input[i + 1] == ' ') || (i == input.size()))) {
                    UserInputTokens.push_back(token);
                    std::cout << token << std::endl;
                    token = " ";
                }
                i++;
            }
            return UserInputTokens;

        }

};