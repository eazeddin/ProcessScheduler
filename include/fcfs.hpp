#pragma once
#include "schedulingalgorithm.hpp"
#include <algorithm>

class FCFS : public SchedulingAlgorithm {
public:
    void execute(std::vector<Process>& processes,
                 std::vector<GanttEntry>& gantt,
                 int contextSwitch = 0) override;
    QString getName() const override { return "FCFS"; }
};
