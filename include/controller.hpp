#pragma once
#include <QObject>
#include "scheduler.hpp"

class MainWindow;

class Controller : public QObject {
    Q_OBJECT
public:
    Controller(Scheduler* scheduler, MainWindow* mainWindow);

public slots:
    void handleProcessCreation(const Process& p);
    void handleAlgorithmSelection(const QString& name, int quantum);
    void handleExecution();
    void handleClearProcesses();
    void handleContextSwitchChanged(int cs);
    void handleModeSelected(const QString& name);
    void handleThreadQuantumChanged(int q);

private:
    Scheduler* m_scheduler{nullptr};
    MainWindow* m_mainWindow{nullptr};
};
