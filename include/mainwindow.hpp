#pragma once
#include <QMainWindow>
#include <vector>
#include "process.hpp"
#include "ganttentry.hpp"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT
public:
    explicit MainWindow(QWidget* parent = nullptr);
    ~MainWindow();

signals:
    void processCreated(const Process&);
    void runRequested();
    void algorithmSelected(const QString& name, int quantum);
    void clearProcessesRequested();
    void contextSwitchChanged(int cs);
    void modeSelected(const QString& name);
    void threadQuantumChanged(int q);

public slots:
    void showProcesses(const std::vector<Process>& processes);
    void displayResult(const std::vector<Process>& processes);
    void displayGantt(const std::vector<GanttEntry>& gantt);

private slots:
    void onAddProcess();
    void onRun();
    void onClear();
    void onAlgorithmChanged(int);
    void onQuantumChanged(int);
    void onModeChanged(int);
    void onThreadQuantumChanged(int);
    void onContextSwitchChanged(int);

private:
    Ui::MainWindow* ui;
    int m_nextPid{1};
};
