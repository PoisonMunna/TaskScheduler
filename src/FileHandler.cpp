#include "FileHandler.h"
#include <iostream>

FileHandler::FileHandler(string fname) : filename(fname) {}

void FileHandler::saveTasks(const vector<Task>& tasks) {
    ofstream file(filename);
    
    if (!file.is_open()) {
        cout << "Error: Cannot save tasks!" << endl;
        return;
    }
    
    for (const Task& task : tasks) {
        file << task.getId() << "|"
             << task.getTitle() << "|"
             << task.getDescription() << "|"
             << task.getDueDate() << "|"
             << task.getPriority() << "|"
             << task.getIsCompleted() << "\n";
    }
    
    file.close();
    cout << "Tasks saved to file!" << endl;
}

vector<Task> FileHandler::loadTasks() {
    vector<Task> tasks;
    ifstream file(filename);
    
    if (!file.is_open()) {
        cout << "No saved tasks found. Starting fresh!" << endl;
        return tasks;
    }
    
    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;
        
        stringstream ss(line);
        int id, priority;
        bool isCompleted;
        string title, description, dueDate;
        
        // Parse: id|title|description|dueDate|priority|isCompleted
        getline(ss, line, '|');
        id = stoi(line);
        
        getline(ss, title, '|');
        getline(ss, description, '|');
        getline(ss, dueDate, '|');
        
        getline(ss, line, '|');
        priority = stoi(line);
        
        getline(ss, line, '|');
        isCompleted = (line == "1");
        
        Task task(id, title, description, dueDate, priority);
        task.setCompleted(isCompleted);
        tasks.push_back(task);
    }
    
    file.close();
    cout << "Tasks loaded from file!" << endl;
    return tasks;
}

bool FileHandler::fileExists() {
    ifstream file(filename);
    return file.good();
}