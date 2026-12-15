#include <iostream>
#include <vector>
class InputHandling {
    public:
        static void InputPars(std::string input) {
            vector<string> UserInputTokens;
            std::string target == NULL;
            int i = 0;
            for (int i = 1; i < input.length() + 1; i ++) {

                if (input[i - 1] =! " " && input[i] == " ") {
                    UserInputTokens.push_back(target)
                } else if (input[i - 1] =! " ") {
                    target += input[i - 1];
                }
            }
            swich(target){
                case: "ls"

                default:
                    std::cout << std::string("the command is") + std::string(target) << std::endl;
            }
        }
};