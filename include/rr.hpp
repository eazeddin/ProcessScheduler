#pragma once
#include "schedulingalgorithm.hpp"

class RR : public SchedulingAlgorithm {
public:
    explicit RR(int q) : quantum(q) {}
    void execute(std::vector<Process>& processes,
                 std::vector<GanttEntry>& gantt,
                 int contextSwitch = 0) override;
    QString getName() const override { return "RR"; }
private:
    int quantum{1};
};
