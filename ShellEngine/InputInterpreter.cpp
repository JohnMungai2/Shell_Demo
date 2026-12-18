#include "ShellEngine/InputParser.cpp"
class InputInterpreter {
    public:

        // create matrix hear with a list of all the list of command types
        InputInterpreter() {

        }

        void interprate(std::string input) {
            std::vector<std::string> InputTokens = InputParser::InputParser(input);
            if (inputTokens.empty()) {
                // return empty string to ShellSession
            } else {
                // check what type of command this is 
            }
        }

        
}