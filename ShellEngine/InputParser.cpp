#include <iostream>
#include <vector>
class InputParser {
    
    public:

        static std::vector<std::string> inputparser(std::string input) {

            std::vector<std::string> UserInputTokens; // array to store parsed input strings

            std::string token = ""; // empty string used to build each token

            // loops through every character in the the string
            for (int i = 0; i < input.size(); i++) { 
                
                // if the chracter isnt empty concatenate
                if (input[i] != ' ') { 

                    // slash needed to interprate command  
                    if (input[i] == "/") { 
                        UserInputTokens.push_back(input[i]);
                    }
                    token += input[i]; // build token
                }

                // if string values have been added to the token and the last 
                // element in the array is an empty space of its the end of the 
                // string then add the token to the array
                if ((token != "") && ((input[i + 1] == ' ') || (i + 1 == input.size()))) {
                    UserInputTokens.push_back(token);
                    // set the token back to an empty string so that the next token in the 
                    // input string can be built
                    token = ""; 
                }

            }

            // return list of tokens
            return UserInputTokens;

        }

};