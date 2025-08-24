#pragma once
#include <QGraphicsView>
#include <QGraphicsScene>
#include <QMap>
#include <QColor>
#include <vector>
#include "ganttentry.hpp"

class GanttChartWidget : public QGraphicsView {
    Q_OBJECT
public:
    explicit GanttChartWidget(QWidget* parent = nullptr);
    void setGantt(const std::vector<GanttEntry>& entries);

private:
    QGraphicsScene* m_scene{nullptr};
    QMap<qint64, QColor> m_keyColors; // key = pid<<32 | (tid+1)

    QColor colorFor(int pid, int tid);
};
