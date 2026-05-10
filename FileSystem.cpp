#include "FileSystem.h"

FileSystem::FileSystem() {

    root = new Node("root", false);

    current = root;
}
void FileSystem::mkdir(string name) {

    Node* folder = new Node(name, false);

    folder->parent = current;

    current->children.push_back(folder);
}

void FileSystem::ls() {

    for (auto child : current->children) {

        if (child->isFile)
            cout << "[FILE] ";
        else
            cout << "[DIR] ";

        cout << child->name << endl;
    }
}

void FileSystem::touch(string name) {

    Node* file = new Node(name, true);

    file->parent = current;

    current->children.push_back(file);
}