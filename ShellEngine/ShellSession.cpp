#include <iostream>
#include <pwd.h>
#include <unistd.h>
class ShellSession {
    // this is for the state of the folder, tells us which folder we are in
    private:
        const char* username; // user name of current account on pc
    public:
        // constructor uses sys calls to get the account name and set its local variable to the account name
        ShellSession() {
            uid_t realUser = getuid();
            uid_t effectiveUser = geteuid();
            struct passwd* pw = getpwuid(effectiveUser);
            username = (pw != nullptr && pw->pw_name != nullptr) ? pw->pw_name : "unknown";
        }

        // gets local variable with account user name in it
        const char* getUserName() {
            if (username != nullptr) {
                return username;
            }
            return NULL;

        }

        
};