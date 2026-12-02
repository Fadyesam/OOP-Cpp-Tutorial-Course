// Section 3 - Q5: Notification و Runtime Polymorphism بمؤشر من نوع الأب
#include <iostream>
using namespace std;

class Notification {
public:
    virtual void send() {
        cout << "Sending a general notification..." << endl;
    }
};
class EmailNotification : public Notification {
public:
    void send() override { cout << "Sending Email Notification..." << endl; }
};
class SMSNotification : public Notification {
public:
    void send() override { cout << "Sending SMS Notification..." << endl; }
};

int main() {
    Notification* n1;
    Notification* n2;
    EmailNotification EmailN;
    SMSNotification SMSN;
    n1 = &EmailN;
    n2 = &SMSN;
    n1->send();    // Email
    n2->send();    // SMS
    return 0;
}
