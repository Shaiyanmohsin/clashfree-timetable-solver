#include "Scheduler.h"
#include <algorithm>
#include <iostream>

void Scheduler::addCourse(const Course& course) {
    if (findCourse(course.code) != -1 || course.code.empty() || course.students < 0) return;
    courses.push_back(course);
    graph.emplace_back();
    assignedSlots.push_back(-1);
}

int Scheduler::findCourse(const std::string& code) const {
    for (std::size_t i = 0; i < courses.size(); ++i) {
        if (courses[i].code == code) return static_cast<int>(i);
    }
    return -1;
}

void Scheduler::addConflict(const std::string& first, const std::string& second) {
    int a = findCourse(first);
    int b = findCourse(second);
    if (a < 0 || b < 0 || a == b) return;
    if (std::find(graph[a].begin(), graph[a].end(), b) == graph[a].end()) graph[a].push_back(b);
    if (std::find(graph[b].begin(), graph[b].end(), a) == graph[b].end()) graph[b].push_back(a);
}

bool Scheduler::hasConflict(const std::string& first, const std::string& second) const {
    int a = findCourse(first);
    int b = findCourse(second);
    if (a < 0 || b < 0) return false;
    return std::find(graph[a].begin(), graph[a].end(), b) != graph[a].end();
}

bool Scheduler::colorGraph(int courseIndex, int slotCount) {
    if (courseIndex == static_cast<int>(courses.size())) return true;
    std::vector<bool> unavailable(slotCount, false);
    for (int neighbor : graph[courseIndex]) {
        int used = assignedSlots[neighbor];
        if (used >= 0) unavailable[used] = true;
    }
    for (int slot = 0; slot < slotCount; ++slot) {
        if (unavailable[slot]) continue;
        assignedSlots[courseIndex] = slot;
        if (colorGraph(courseIndex + 1, slotCount)) return true;
        assignedSlots[courseIndex] = -1;
    }
    return false;
}

bool Scheduler::createSchedule(const std::vector<Slot>& slots) {
    if (slots.empty() && !courses.empty()) return false;
    availableSlots = slots;
    std::fill(assignedSlots.begin(), assignedSlots.end(), -1);
    return colorGraph(0, static_cast<int>(slots.size()));
}

void Scheduler::printSchedule() const {
    std::cout << "\nCourse schedule\n";
    std::cout << "------------------------------\n";
    for (std::size_t i = 0; i < courses.size(); ++i) {
        std::cout << courses[i].code << " | " << courses[i].name << " | ";
        if (assignedSlots[i] < 0) std::cout << "Not scheduled";
        else {
            const Slot& slot = availableSlots[assignedSlots[i]];
            std::cout << slot.day << " at " << slot.time;
        }
        std::cout << '\n';
    }
}
