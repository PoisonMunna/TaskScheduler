#ifndef TASK_H
#define TASK_H

#include <string>
#include <iostream>

using namespace std;

class Task {
private:
    int id;
    string title;
    string description;
    string dueDate;
    int priority;
    bool isCompleted;

public:
    Task();
    Task(int id, string title, string desc, string dueDate, int priority);
    
    int getId() const;
    string getTitle() const;
    string getDescription() const;
    string getDueDate() const;
    int getPriority() const;
    bool getIsCompleted() const;
    
    void setTitle(string title);
    void setDescription(string desc);
    void setDueDate(string date);
    void setPriority(int priority);
    void setCompleted(bool completed);
    
    void display() const;
    void markComplete();
    void markIncomplete();
    string getPriorityString() const;
    string getStatusString() const;
};

#endif