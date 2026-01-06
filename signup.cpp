// صفحة تسجيل مستخدم جديد بلغة C++
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string newUsername, newPassword;
    cout << "--- صفحة تسجيل مستخدم جديد ---" << endl;
    cout << "ادخل اسم المستخدم الجديد: ";
    cin >> newUsername;
    cout << "ادخل كلمة المرور الجديدة: ";
    cin >> newPassword;

    // حفظ البيانات في ملف نصي
    ofstream userFile("users.txt", ios::app);
    if (userFile.is_open()) {
        userFile << newUsername << " " << newPassword << endl;
        userFile.close();
        cout << "تم التسجيل بنجاح!" << endl;
    } else {
        cout << "حدث خطأ أثناء حفظ البيانات." << endl;
    }
    return 0;
}
