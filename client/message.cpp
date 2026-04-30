#include "message.h"

Message::Message(const QString& text, bool isMine, QWidget *parent) : QWidget(parent)
{
    label = new QLabel(text, this);
    label->setWordWrap(true);

    auto layout = new QVBoxLayout(this);
    layout->addWidget(label);

    // Стили для "моих" сообщений и "чужих"
    if (isMine) {
        label->setStyleSheet("background-color: lightgreen; border-radius: 8px; padding: 5px;");
        layout->setAlignment(Qt::AlignRight);
    } else {
        label->setStyleSheet("background-color: lightgray; border-radius: 8px; padding: 5px;");
        layout->setAlignment(Qt::AlignLeft);
    }

    setLayout(layout);
}
