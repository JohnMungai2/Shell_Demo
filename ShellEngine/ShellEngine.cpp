#include "ShellEngine/InputParser.cpp"
class ShellEngine {
    public:
        shellengine() {

        }

        void shellengine(std::string input) {
            std::vector<std::string> InputTokens = InputHandler.InputParser(input);
            if (inputTokens.empty()) {
                // return empty string to ShellSession
            } else {
                // decide which command interprater to send tokens too
            }


        }
}