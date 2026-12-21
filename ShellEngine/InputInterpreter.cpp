#include "CommandProcessing/DirectoryFileCommands.cpp"
#include "InputParser.cpp"
#include <array>
#include <map>

class InputInterpreter {

    private:

        // class scoped enum used to categories shell commands
        enum CommandType {
            NullCommand,
            DirectoryFileCommand 
        };

        // a map that holds and enum type as a key and a list of commands as a value
        std::map<CommandType, std::array<std::string, 1>> CommandArrays;


    public:

        // this constructor initializes the map matrix that will hold every
        // built in shell command
        InputInterpreter() {
            CommandArrays.emplace(
                CommandType::DirectoryFileCommand,
                DirectoryFileCommands::DirectoryFileCommandsArry
            );
        }

        // gets command type and returns it
        CommandType findCommandType(std::string input) {

            // turns user input into list of tokens
            std::vector<std::string> InputTokens = InputParser::inputparser(input);

            // loops though the map to access each array 
            for (const auto& [CommandType, array] : CommandArrays) {

                // loops through each array to find the command the user is trying to use
                for (int j = 0; j < array.size(); j++) {

                    // if there is a match return the command type enum value map key
                    if (array[j] ==  InputTokens[0]) {
                        std::cout << "command type has been found"<< std::endl;
                        return CommandType;
                    }
                }
            } 

            // if the command isnt found in the matrix than this shell cant process it, retun 
            // null command enum type
            return CommandType::NullCommand;
        }

        
};