#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMediaPlayer>
#include <QMediaPlaylist>
#include <QVideoWidget>
#include <QListWidgetItem>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT
    
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    
private slots:
    void on_pushButton_browser_clicked();//浏览
    
    void on_listWidget_names_itemDoubleClicked(QListWidgetItem *item);//双击播放
    
    void on_pushButton_add_clicked();//添加网络播放资源
    
    void on_horizontalSlider_progress_sliderReleased();//进度改变
    //播放进度发生改变
    void onPositionChange(qint64 pos);
    //媒体状态变化
    void onMediaStatusChanged(QMediaPlayer::MediaStatus status);//媒体状态
    void on_pushButton_pre_clicked();//切换上一首
    
    void on_pushButton_play_clicked();//播放和暂停
    
    void on_pushButton_next_clicked();//下一首
    
    void on_pushButton_history_clicked();//历史模块
    

    void on_verticalSlider_volume_sliderReleased();//音量控制


private:
    void initMedia();//初始化媒体播放
    void addToPlaylist(QString dir);//向playlist添加媒体的url
    void showTime();//显示播放的时间，包括总时间和当前时间
    void addToHistory();//添加历史记录
    void nextMode();//下一首歌
    void addToMp4Playlist(QString dir);
private:
    Ui::MainWindow *ui;
    QMediaPlayer* player;
    QMediaPlaylist* playlist;
    QVideoWidget* vWidget;
};
#endif // MAINWINDOW_H
