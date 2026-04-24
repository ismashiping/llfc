#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    //添加菜单栏 文件 设置
    QMenu * menu_file =menuBar()->addMenu(tr("文件(&F)"));
    QMenu * menu_set =menuBar()->addMenu(tr("设置(&S)"));

    //给文件中设置创建和打开
    QAction * act_create_pro=menu_file->addAction("创建项目");
    act_create_pro->setIcon(QIcon(":/icon/createpro.png"));
    act_create_pro->setShortcut(QKeySequence(Qt::CTRL|Qt::Key_F));

    QAction * act_open_pro= new QAction("打开项目",this);
    act_open_pro->setIcon(QIcon(":/icon/openpro.png"));
    act_open_pro->setShortcut(QKeySequence(Qt::CTRL|Qt::Key_O));
    menu_file->addAction(act_open_pro);

    QAction * act_music= new QAction(QIcon(":/icon/music.png"),"背景音乐",this);
    menu_set->addAction(act_music);

    //连接创建项目槽函数
    connect(act_create_pro, &QAction::triggered, this, &MainWindow::SlotCreatePro);
    //连接打开项目的槽函数
    connect(act_open_pro, &QAction::triggered, this, &MainWindow::SlotOpenPro);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::SlotCreatePro()
{
    create_pro = new Wizard();
    create_pro->show();
}

void MainWindow::SlotOpenPro()
{

}
