#ifndef SCHEDULER_H
#define SCHEDULER_H
#include <string>
#include <vector>

struct Course {
    std::string code;
    std::string name;
    int students;
};

struct Slot {
    std::string day;
    std::string time;
};

class Scheduler {
public:
    void addCourse(const Course& course);
    void addConflict(const std::string& first, const std::string& second);
    bool createSchedule(const std::vector<Slot>& slots);
    void printSchedule() const;
    bool hasConflict(const std::string& first, const std::string& second) const;
private:
    std::vector<Course> courses;
    std::vector<std::vector<int>> graph;
    std::vector<int> assignedSlots;
    std::vector<Slot> availableSlots;
    bool colorGraph(int courseIndex, int slotCount);
    int findCourse(const std::string& code) const;
};
#endif
