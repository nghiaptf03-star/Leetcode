#include <iostream>
using namespace std;

// ================= Question 1: Student Grade Calculation =================
// Tinh diem trung binh co trong so va tra ve xep loai (A, B, C, D, F)
char calculateGrade(float ass, float mid, float fe)
{
    float average = ass * 0.3 + mid * 0.3 + fe * 0.4;

    // Lam tron 1 chu so thap phan
    // Luu y: phai chia cho 10.0 (float), khong duoc chia cho 10 (int)
    // vi neu chia cho int se bi mat phan thap phan (integer division)
    average = (int)(average * 10 + 0.5) / 10.0;

    if (average >= 9 && average <= 10)
        return 'A';
    else if (average >= 8)
        return 'B';
    else if (average >= 7)
        return 'C';
    else if (average >= 6)
        return 'D';
    else
        return 'F';
}

// ================= Question 2: Student Class Definition =================
class Student
{
public:
    int id;
    string name;

    // Setter: nhap 3 diem thanh phan, tu dong tinh luon average_mark
    void setScores(float ass, float mid, float fe)
    {
        assignments_mark = ass;
        mid_term_mark = mid;
        final_exam_mark = fe;
        average_mark = calculateGrade(ass, mid, fe);
    }

    // Getter theo yeu cau de bai
    char getAverageMark()
    {
        return average_mark;
    }

private:
    float assignments_mark;
    float mid_term_mark;
    float final_exam_mark;
    char average_mark;
};

// ================= Question 3: Menu-Driven Program =================
int main()
{
    int n;
    cout << "Nhap so luong sinh vien: ";
    cin >> n;

    Student *students = new Student[n];
    int count = 0; // so sinh vien hien co trong mang

    int choice;
    do
    {
        cout << "\n===== MENU 2 =====" << endl;
        cout << "1. Them thong tin sinh vien" << endl;
        cout << "2. Tim kiem sinh vien" << endl;
        cout << "3. Thoat" << endl;
        cout << "Lua chon cua ban: ";
        cin >> choice;

        if (choice == 1)
        {
            if (count < n)
            {
                float ass, mid, fe;
                cout << "Nhap ID: ";
                cin >> students[count].id;
                cout << "Nhap ten: ";
                cin >> students[count].name;
                cout << "Nhap diem Assignment: ";
                cin >> ass;
                cout << "Nhap diem Mid-term: ";
                cin >> mid;
                cout << "Nhap diem Final Exam: ";
                cin >> fe;

                students[count].setScores(ass, mid, fe);
                count++;
            }
            else
            {
                cout << "Cannot append any more students." << endl;
            }
        }
        else if (choice == 2)
        {
            int searchId;
            cout << "Nhap ID can tim: ";
            cin >> searchId;

            bool found = false;
            for (int i = 0; i < count; i++)
            {
                if (students[i].id == searchId)
                {
                    cout << "ID: " << students[i].id << endl;
                    cout << "Ten: " << students[i].name << endl;
                    cout << "Xep loai: " << students[i].getAverageMark() << endl;
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student not found." << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "Thoat chuong trinh." << endl;
        }
        else
        {
            cout << "Lua chon khong hop le, vui long chon lai." << endl;
        }

    } while (choice != 3);

    delete[] students;
    return 0;
}