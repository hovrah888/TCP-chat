#ifndef MESSAGE_H
#define MESSAGE_H

#include <QWidget>
#include <QLabel>
#include <QVBoxLayout>

class Message : public QWidget
{
    Q_OBJECT
public:
    explicit Message(const QString& text, bool isMine = false, QWidget *parent = nullptr);
private:
    QLabel* label;
};

#endif // MESSAGE_H
