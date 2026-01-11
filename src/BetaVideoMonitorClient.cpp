#include "BetaVideoMonitorClient.h"

BetaVideoMonitorClient::BetaVideoMonitorClient(QWidget* parent)
    : QMainWindow(parent)
    , ui(new Ui_BetaVideoMonitorClient)
{
    ui->setupUi(this);
}

BetaVideoMonitorClient::~BetaVideoMonitorClient()
{
    delete ui; 
}