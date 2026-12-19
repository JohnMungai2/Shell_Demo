#include "CommandProcessing/DirectoryFileCommands.cpp"
#include "InputParser.cpp"
#include <array>
#include <map>

class InputInterpreter {
    private:

        enum CommandType {
            NullCommand,
            DirectoryFileCommand 
        };

        std::map<CommandType, std::array<std::string, 1>> CommandArrays;


    public:

        InputInterpreter() {
            CommandArrays.emplace(
                CommandType::DirectoryFileCommand,
                DirectoryFileCommands::DirectoryFileCommandsArry
            );
        }

        CommandType findCommandType(std::string input) {
            std::vector<std::string> InputTokens = InputParser::inputparser(input);
            for (const auto& [CommandType, array] : CommandArrays) {
                std::cout << array[0].length() << std::endl;
                std::cout << InputTokens[0].length() << std::endl;
                for (int j = 0; j < array.size(); j++) {
                    if (array[j] ==  InputTokens[0]) {
                        std::cout << "command type has been found"<< std::endl;
                        return CommandType;
                    }
                }
            } 
            return CommandType::NullCommand;
        }

        
};