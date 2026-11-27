#include "Scheduler.h"
#include <cassert>
#include <vector>

int main() {
    Scheduler scheduler;
    scheduler.addCourse({"A", "Course A", 20});
    scheduler.addCourse({"B", "Course B", 20});
    scheduler.addCourse({"C", "Course C", 20});
    scheduler.addConflict("A", "B");
    scheduler.addConflict("B", "C");
    assert(scheduler.hasConflict("A", "B"));
    assert(!scheduler.hasConflict("A", "C"));
    std::vector<Slot> slots = {{"Monday", "09:00"}, {"Monday", "11:00"}};
    assert(scheduler.createSchedule(slots));
    return 0;
}
