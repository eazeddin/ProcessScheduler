#pragma once

struct GanttEntry {
    int pid{0};
    int start{0};
    int end{0};
    int tid{-1}; // -1 => process-only
};
