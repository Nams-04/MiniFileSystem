#include "FileSystem.h"

FileSystem::FileSystem() {

    root = new Node("root", false);

    current = root;
}