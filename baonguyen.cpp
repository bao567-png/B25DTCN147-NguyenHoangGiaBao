students.push_back(s);
        cout << "Them sinh vien thanh cong!\n";
    }

    void remove() {
        int pos;
        cout << "Nhap vi tri can xoa: ";
        cin >> pos;
        cin.ignore();
        if (pos < 1 || pos > students.size()) {
            cout << "Vi tri khong hop le!\n";
            return;
        }
        students.erase(students.begin() + pos - 1);
        cout << "Xoa thanh cong!\n";
    }

    void update() {
        int pos;
        cout << "Nhap vi tri can cap nhat: ";
        cin >> pos;
        cin.ignore();
        if (pos < 1 || pos > students.size()) {
            cout << "Vi tri khong hop le!\n";
            return;
        }
        cout << "Ten moi: ";
        getline(cin, students[pos - 1].tenSV);
        cout << "Cap nhat thanh cong!\n";
    }
};

/* ===== MENU CON ===== */
void subMenu(Manager* manager) {
    int choice;
    do {
        cout << "\n1. Hien thi\n2. Them moi\n3. Xoa\n4. Cap nhat\n0. Quay lai\nChon: ";
        cin >> choice;
        cin.ignore();
        switch (choice) {
        case 1: manager->display(); break;
        case 2: manager->add(); break;
        case 3: manager->remove(); break;
        case 4: manager->update(); break;
        }
    } while (choice != 0);
}

/* ===== MAIN ===== */
int main() {
    ClassManager classManager;
    StudentManager studentManager;
    int choice;

    do {
        cout << "\n===== MENU TONG =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\nChon: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1)
            subMenu(&classManager);
        else if (choice == 2)
            subMenu(&studentManager);

    } while (choice != 0);

    return 0;
}
