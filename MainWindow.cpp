#include "MainWindow.h"
#include <QString>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
{
    QWidget *central = new QWidget(this);
    QVBoxLayout *layout = new QVBoxLayout(central);

    // Input fields
    costInput = new QLineEdit(this);
    costInput->setPlaceholderText("Enter item cost");
    ageInput = new QLineEdit(this);
    ageInput->setPlaceholderText("Enter customer age");

    // Button
    QPushButton *calcButton = new QPushButton("Calculate", this);
    connect(calcButton, &QPushButton::clicked, this, &MainWindow::calculateDiscount);

    // Result label
    resultLabel = new QLabel("Result will appear here", this);

    // Layout setup
    layout->addWidget(costInput);
    layout->addWidget(ageInput);
    layout->addWidget(calcButton);
    layout->addWidget(resultLabel);

    setCentralWidget(central);
    setWindowTitle("Discount Calculator");
    resize(300, 200);
}

void MainWindow::calculateDiscount() {
    bool costOk, ageOk;
    double item_cost = costInput->text().toDouble(&costOk);
    int customer_age = ageInput->text().toInt(&ageOk);

    if (!costOk || !ageOk) {
        resultLabel->setText("❌ Please enter valid numbers!");
        return;
    }

    double discount_rate = (customer_age >= 55) ? 0.15 : 0.10;
    double discount_amount = item_cost * discount_rate;
    double total_due = item_cost - discount_amount;

    QString result;
    result += "Item Cost: $" + QString::number(item_cost, 'f', 2) + "\n";
    result += "Discount Rate: " + QString::number(discount_rate * 100) + "%\n";
    result += "Discount Amount: $" + QString::number(discount_amount, 'f', 2) + "\n";
    result += "Total Due: $" + QString::number(total_due, 'f', 2);

    resultLabel->setText(result);
}
