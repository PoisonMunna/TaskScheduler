#include "Task.h"

Task::Task() : id(0), title(""), description(""), dueDate(""), priority(1), isCompleted(false) {}

Task::Task(int id, string title, string desc, string dueDate, int priority)
    : id(id), title(title), description(desc), dueDate(dueDate), priority(priority), isCompleted(false) {}

int Task::getId() const {
    return id;
}

string Task::getTitle() const {
    return title;
}

string Task::getDescription() const {
    return description;
}

string Task::getDueDate() const {
    return dueDate;
}

int Task::getPriority() const {
    return priority;
}

bool Task::getIsCompleted() const {
    return isCompleted;
}

void Task::setTitle(string title) {
    this->title = title;
}

void Task::setDescription(string desc) {
    this->description = desc;
}

void Task::setDueDate(string date) {
    this->dueDate = date;
}

void Task::setPriority(int priority) {
    this->priority = priority;
}

void Task::setCompleted(bool completed) {
    this->isCompleted = completed;
}

void Task::display() const {
    cout << "[" << id << "] " << title << " (" << getPriorityString() << ") - Due: " 
         << dueDate << " [" << getStatusString() << "]" << endl;
    cout << "    Description: " << description << endl;
}

void Task::markComplete() {
    isCompleted = true;
}

void Task::markIncomplete() {
    isCompleted = false;
}

string Task::getPriorityString() const {
    if (priority == 1) return "Low";
    if (priority == 2) return "Medium";
    if (priority == 3) return "High";
    return "Unknown";
}

string Task::getStatusString() const {
    return isCompleted ? "Completed" : "Pending";
}