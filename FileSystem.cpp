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

void FileSystem::cd(string name) {

    // Go back to parent directory
    if (name == "..") {

        if (current->parent != nullptr)
            current = current->parent;

        return;
    }

    // Search child folders
    for (auto child : current->children) {

        if (child->name == name && !child->isFile) {

            current = child;

            return;
        }
    }

    cout << "Directory not found" << endl;
}

void FileSystem::pwd() {

    vector<string> path;

    Node* temp = current;

    // Move upward to root
    while (temp != nullptr) {

        path.push_back(temp->name);

        temp = temp->parent;
    }

    // Print reverse path
    for (int i = (int)path.size() - 1; i >= 0; i--) {

        cout << "/" << path[i];
    }

    cout << endl;
}

void FileSystem::rm(string name) {

    for (auto it = current->children.begin();
         it != current->children.end();
         ++it) {

        if ((*it)->name == name) {

            delete *it;

            current->children.erase(it);

            cout << "Deleted successfully" << endl;

            return;
        }
    }

    cout << "File or directory not found" << endl;
}