#ifndef FILEHANDLER_H
#define FILEHANDLER_H

#include "Task.h"
#include <vector>
#include <fstream>
#include <sstream>

using namespace std;

class FileHandler {
private:
    string filename;

public:
    FileHandler(string fname = "tasks.txt");
    
    void saveTasks(const vector<Task>& tasks);
    vector<Task> loadTasks();
    bool fileExists();
};

#endif