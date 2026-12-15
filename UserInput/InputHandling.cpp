#include <iostream>
#include <vector>
class InputHandling {
    public:
        static void InputPars(std::string input) {
            std::vector<std::string> UserInputTokens;
            std::string token = " ";
            int i = 0;
            while (i <= input.size()) {
                if (input[i] != ' ') {
                    token += input[i];
                }
                if ((token != " ") && ((input[i + 1] == ' ') || (i == input.size()))) {
                    UserInputTokens.push_back(token);
                    token = " ";
                }
                i++;
            }

        }
};