#include "Scheduler.h"
#include <iostream>
#include <vector>

int main() {
    Scheduler scheduler;
    scheduler.addCourse({"CS101", "Programming Fundamentals", 45});
    scheduler.addCourse({"CS102", "Object Oriented Programming", 40});
    scheduler.addCourse({"MT101", "Calculus", 55});
    scheduler.addCourse({"EE101", "Basic Electronics", 35});
    scheduler.addCourse({"CS201", "Data Structures", 42});

    scheduler.addConflict("CS101", "CS102");
    scheduler.addConflict("CS101", "MT101");
    scheduler.addConflict("CS102", "CS201");
    scheduler.addConflict("MT101", "EE101");
    scheduler.addConflict("EE101", "CS201");

    std::vector<Slot> slots = {
        {"Monday", "09:00"}, {"Monday", "11:00"},
        {"Tuesday", "09:00"}, {"Tuesday", "11:00"}
    };

    if (scheduler.createSchedule(slots)) {
        std::cout << "A conflict-free timetable was created.\n";
        scheduler.printSchedule();
    } else {
        std::cout << "No timetable is possible with the available slots.\n";
        return 1;
    }
    return 0;
}
