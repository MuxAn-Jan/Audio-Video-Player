#include "VideoDialog.h"
#include "ui_VideoDialog.h"

VideoDialog::VideoDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::VideoDialog)
{
    ui->setupUi(this);
}

VideoDialog::~VideoDialog()
{
    delete ui;
}
