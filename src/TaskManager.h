#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include "Task.h"
#include "FileHandler.h"
#include <vector>

using namespace std;

class TaskManager {
private:
    vector<Task> tasks;
    int nextId;
    FileHandler fileHandler;

public:
    TaskManager();
    
    void addTask(string title, string description, string dueDate, int priority);
    void displayAllTasks() const;
    void deleteTask(int id);
    void editTask(int id, string title, string description, string dueDate, int priority);
    void markTaskComplete(int id);
    void markTaskIncomplete(int id);
    
    void sortByPriority();
    void sortByDueDate();
    void sortByStatus();
    
    int getTotalTasks() const;
    int getCompletedCount() const;
    Task* findTaskById(int id);
    void displayTasksByPriority(int priority) const;
    
    void saveTasks();
    void loadTasks();
};

#endif