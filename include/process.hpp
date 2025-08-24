#pragma once
#include <vector>
#include "thread.hpp"

class Process {
public:
    Process() = default;
    explicit Process(int pid, int arrival=0, int burst=0, int prio=0)
        : m_pid(pid), m_arrival(arrival), m_burst(burst), m_priority(prio) {}

    // identity
    int  getPid() const { return m_pid; }
    void setPid(int pid) { m_pid = pid; }

    // timing (process-level)
    int  getArrivalTime() const { return m_arrival; }
    void setArrivalTime(int t)  { m_arrival = t; }
    int  getBurstTime() const   { return m_burst; }
    void setBurstTime(int t)    { m_burst = t; }
    int  getCompletionTime() const { return m_completion; }
    void setCompletionTime(int t)  { m_completion = t; }
    int  getTurnaroundTime() const { return m_turnaround; }
    void setTurnaroundTime(int t)  { m_turnaround = t; }
    int  getWaitingTime() const    { return m_waiting; }
    void setWaitingTime(int t)     { m_waiting = t; }

    // priority
    int  getPriority() const { return m_priority; }
    void setPriority(int p)  { m_priority = p; }

    // threads
    void addThread(const Thread& th) { m_threads.push_back(th); }
    const std::vector<Thread>& getThreads() const { return m_threads; }
    std::vector<Thread>&       threadsRef()       { return m_threads; }

    int totalThreadBurst() const {
        int s = 0;
        for (const auto& t : m_threads) s += t.getBurstTime();
        return s;
    }

private:
    int m_pid{0};
    int m_arrival{0};
    int m_burst{0};
    int m_completion{0};
    int m_turnaround{0};
    int m_waiting{0};
    int m_priority{0};
    std::vector<Thread> m_threads;
};
