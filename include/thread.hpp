#pragma once
#include <string>

class Thread {
public:
    Thread() = default;
    explicit Thread(int id, int arrival=0, int burst=0, int prio=0)
        : m_tid(id), m_arrival(arrival), m_burst(burst),
          m_remaining(burst), m_priority(prio) {}

    // identity
    int  getTid() const { return m_tid; }
    void setTid(int id) { m_tid = id; }

    // timing
    int  getArrivalTime() const { return m_arrival; }
    void setArrivalTime(int t)  { m_arrival = t; }
    int  getBurstTime() const   { return m_burst; }
    void setBurstTime(int t)    { m_burst = t; m_remaining = t; }
    int  getRemaining() const   { return m_remaining; }
    void setRemaining(int r)    { m_remaining = r; }

    // results
    int  getCompletionTime() const { return m_completion; }
    void setCompletionTime(int t)  { m_completion = t; }
    int  getTurnaroundTime() const { return m_turnaround; }
    void setTurnaroundTime(int t)  { m_turnaround = t; }
    int  getWaitingTime() const    { return m_waiting; }
    void setWaitingTime(int t)     { m_waiting = t; }

    // scheduling params
    int  getPriority() const { return m_priority; }
    void setPriority(int p)  { m_priority = p; }

    // (optional) state string for UI
    const std::string& getState() const { return m_state; }
    void setState(std::string s) { m_state = std::move(s); }

private:
    int m_tid{0};
    int m_arrival{0};
    int m_burst{0};
    int m_remaining{0};
    int m_completion{0};
    int m_turnaround{0};
    int m_waiting{0};
    int m_priority{0};
    std::string m_state;
};
