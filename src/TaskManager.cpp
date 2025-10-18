#include "TaskManager.h"
#include <algorithm>

TaskManager::TaskManager() : nextId(1), fileHandler("tasks.txt") {
    loadTasks();
    if (!tasks.empty()) {
        nextId = tasks.back().getId() + 1;
    }
}

void TaskManager::addTask(string title, string description, string dueDate, int priority) {
    Task newTask(nextId++, title, description, dueDate, priority);
    tasks.push_back(newTask);
    saveTasks();
    cout << "Task added successfully!" << endl;
}

void TaskManager::displayAllTasks() const {
    if (tasks.empty()) {
        cout << "No tasks found!" << endl;
        return;
    }
    
    cout << "\n========== ALL TASKS ==========" << endl;
    for (const Task& task : tasks) {
        task.display();
    }
    cout << "==============================\n" << endl;
}

void TaskManager::deleteTask(int id) {
    for (auto it = tasks.begin(); it != tasks.end(); ++it) {
        if (it->getId() == id) {
            tasks.erase(it);
            saveTasks();
            cout << "Task deleted successfully!" << endl;
            return;
        }
    }
    cout << "Task not found!" << endl;
}

void TaskManager::editTask(int id, string title, string description, string dueDate, int priority) {
    Task* task = findTaskById(id);
    if (task) {
        task->setTitle(title);
        task->setDescription(description);
        task->setDueDate(dueDate);
        task->setPriority(priority);
        saveTasks();
        cout << "Task updated successfully!" << endl;
    } else {
        cout << "Task not found!" << endl;
    }
}

void TaskManager::markTaskComplete(int id) {
    Task* task = findTaskById(id);
    if (task) {
        task->markComplete();
        saveTasks();
        cout << "Task marked as completed!" << endl;
    } else {
        cout << "Task not found!" << endl;
    }
}

void TaskManager::markTaskIncomplete(int id) {
    Task* task = findTaskById(id);
    if (task) {
        task->markIncomplete();
        saveTasks();
        cout << "Task marked as pending!" << endl;
    } else {
        cout << "Task not found!" << endl;
    }
}

void TaskManager::sortByPriority() {
    sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) {
        return a.getPriority() > b.getPriority();
    });
    saveTasks();
    cout << "Tasks sorted by priority!" << endl;
}

void TaskManager::sortByDueDate() {
    sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) {
        return a.getDueDate() < b.getDueDate();
    });
    saveTasks();
    cout << "Tasks sorted by due date!" << endl;
}

void TaskManager::sortByStatus() {
    sort(tasks.begin(), tasks.end(), [](const Task& a, const Task& b) {
        return a.getIsCompleted() < b.getIsCompleted();
    });
    saveTasks();
    cout << "Tasks sorted by status!" << endl;
}

int TaskManager::getTotalTasks() const {
    return tasks.size();
}

int TaskManager::getCompletedCount() const {
    int count = 0;
    for (const Task& task : tasks) {
        if (task.getIsCompleted()) count++;
    }
    return count;
}

Task* TaskManager::findTaskById(int id) {
    for (auto& task : tasks) {
        if (task.getId() == id) {
            return &task;
        }
    }
    return nullptr;
}

void TaskManager::displayTasksByPriority(int priority) const {
    cout << "\n========== TASKS BY PRIORITY ==========" << endl;
    bool found = false;
    for (const Task& task : tasks) {
        if (task.getPriority() == priority) {
            task.display();
            found = true;
        }
    }
    if (!found) {
        cout << "No tasks with this priority!" << endl;
    }
    cout << "=======================================\n" << endl;
}

void TaskManager::saveTasks() {
    fileHandler.saveTasks(tasks);
}

void TaskManager::loadTasks() {
    tasks = fileHandler.loadTasks();
}