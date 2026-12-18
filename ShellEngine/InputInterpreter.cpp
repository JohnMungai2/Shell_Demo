#include "ShellEngine/CommandProcessing/DirectoryFileCommands.cpp"
#include <unordered_map>
class InputInterpreter {
    private:

        int CommandArray[1][1]; // create matrix hear with a list of all the list of command types

        enum CommandType {
            DirectoryFileCommand = DirectoryFileCommands::DirectoryFileCommandsArry;
        }

    public:

        InputInterpreter(std::string input) {
            std::vector<std::string> InputTokens = InputParser::InputParser(input);
            CommandArray[1] = {
                CommandType::DirectoryFileCommand;
            }
        }

        CommandType findCommandType(std::string input) {
            std::vector<std::string> InputTokens = InputParser::InputParser(input);
            for (int i = 0; i < CommandArray.size(); i++) {
                for (int j = 0; j < CommandArray[i].size(); j++) {
                    if (CommandArray[i][j] ==  InputTokens[0]) {
                        return CommandArray[i];
                        std::cout << "command type has been found"<< endl;
                    }
                }
            }
        }

        
}