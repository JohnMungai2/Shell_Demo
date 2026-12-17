#include <cerrno>
#include <cstdio>
#include <dirent.h>

class ListDirectory {
    private:
       DIR *dp;
       struct dirent *dirp; 
    public:
        ListDirectory(std::vector<std::string> parsedCommand) {

        }
}