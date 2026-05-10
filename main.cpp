#include "FileSystem.h"

#include <sstream>

int main() {

    FileSystem fs;

    string input;

    while (true) {

        cout << ">> ";

        getline(cin, input);

        stringstream ss(input);

        string command;

        string arg;

        ss >> command >> arg;

        // mkdir
        if (command == "mkdir") {

            fs.mkdir(arg);
        }

        // touch
        else if (command == "touch") {

            fs.touch(arg);
        }

        // ls
        else if (command == "ls") {

            fs.ls();
        }

        // cd
        else if (command == "cd") {

            fs.cd(arg);
        }

        // pwd
        else if (command == "pwd") {

            fs.pwd();
        }

        // rm
        else if (command == "rm") {

            fs.rm(arg);
        }

        // exit
        else if (command == "exit") {

            break;
        }

        else {

            cout << "Invalid command" << endl;
        }
    }

    return 0;
}