#include <iostream>
#include <pwd.h>
#include <unistd.h>
class ShellSession {
    // this is for the state of the folder, tells us which folder we are in
    private:
        const char* username;
        const char* 
    public:
        UserAccount() {
            uid_t realUser = getuid();
            uid_t effectiveUser = geteuid();
            struct passwd* pw = getpwuid(effectiveUser);
            username = (pw != nullptr && pw->pw_name != nullptr) ? pw->pw_name : "unknown";
        }

        const char* getUserName() {
            if (username != nullptr) {
                return username;
            }
            return NULL;

        }

        
};