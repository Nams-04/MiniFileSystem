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

        cout << child->name << endl;
    }
}