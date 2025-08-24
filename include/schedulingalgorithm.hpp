#pragma once
#include <vector>
#include <QString>
#include "process.hpp"
#include "ganttentry.hpp"

class SchedulingAlgorithm {
public:
    virtual ~SchedulingAlgorithm() = default;
    virtual void execute(std::vector<Process>& processes,
                         std::vector<GanttEntry>& gantt,
                         int contextSwitch = 0) = 0;
    virtual QString getName() const = 0;
};
