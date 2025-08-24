#pragma once
#include "schedulingalgorithm.hpp"

class RRP : public SchedulingAlgorithm {
public:
    explicit RRP(int q) : quantum(q) {}
    void execute(std::vector<Process>& processes,
                 std::vector<GanttEntry>& gantt,
                 int contextSwitch = 0) override;
    QString getName() const override { return "RRP"; }
private:
    int quantum{1};
};
