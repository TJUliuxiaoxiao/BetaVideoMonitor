#pragma once
#include "ui_BetaVideoMonitorClient.h"
#include <QMainWindow>

class BetaVideoMonitorClient : public QMainWindow {
    Q_OBJECT
    
public:
    BetaVideoMonitorClient(QWidget* parent = nullptr);
    ~BetaVideoMonitorClient();

private:
    Ui_BetaVideoMonitorClient* ui;
};