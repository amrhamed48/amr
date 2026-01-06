// صفحة الدخول بلغة C++
// صفحة الدخول بلغة C++ مع التحقق من ملف المستخدمين
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // تغيير لون خلفية الكونسول إلى الأسود والنص إلى أبيض
    system("color 0F");
    cout << "\n";
    cout << "==========================================\n";
    cout << "|         ✨  نظام تسجيل الدخول الي موقع شخصي عمرو✨         |\n";
    cout << "==========================================\n";
    cout << "\n";

    cout << "اختر العملية:\n";
    cout << "1. تسجيل الدخول\n";
    cout << "2. تسجيل مستخدم جديد\n";
    cout << "اختيارك: ";
    int choice;
    cin >> choice;

    if (choice == 1) {
        string username, password;
        cout << "🔑 ادخل اسم المستخدم: ";
        cin >> username;
        cout << "🔒 ادخل كلمة المرور: ";
        cin >> password;

        bool found = false;
        ifstream userFile("users.txt");
        string fileUser, filePass;
        if (userFile.is_open()) {
            while (userFile >> fileUser >> filePass) {
                if (username == fileUser && password == filePass) {
                    found = true;
                    break;
                }
            }
            userFile.close();
        }

        if (found) {
            cout << "تم تسجيل الدخول بنجاح!" << endl;
        } else {
            cout << "فشل تسجيل الدخول. اسم المستخدم أو كلمة المرور غير صحيحة." << endl;
        }
    } else if (choice == 2) {
        string newUsername, newPassword;
        cout << "🆕 ادخل اسم المستخدم الجديد: ";
        cin >> newUsername;
        cout << "🆕 ادخل كلمة المرور الجديدة: ";
        cin >> newPassword;

        ofstream userFile("users.txt", ios::app);
        if (userFile.is_open()) {
            userFile << newUsername << " " << newPassword << endl;
            userFile.close();
            cout << "تم التسجيل بنجاح! يمكنك الآن تسجيل الدخول." << endl;
        } else {
            cout << "حدث خطأ أثناء حفظ البيانات." << endl;
        }
    } else {
        cout << "اختيار غير صحيح!" << endl;
    }
    return 0;
}
