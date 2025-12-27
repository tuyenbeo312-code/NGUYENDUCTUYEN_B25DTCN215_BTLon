#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// ===== Lớp cơ sở =====
class QuanLy {
public:
    virtual void hienThi() = 0;
    virtual void themMoi() = 0;
    virtual void xoa() = 0;
    virtual void capNhat() = 0;
};

// ===== Lớp học =====
class LopHoc : public QuanLy {
private:
    struct Lop {
        string maLop;
        string tenLop;
        string chuyenNganh;
        string phanLoai;
    };

    vector<Lop> danhSachLop;

public:
    void hienThi() override {
        for (const auto& lop : danhSachLop) {
            cout << "Ma lop: " << lop.maLop << endl;
            cout << "Ten lop: " << lop.tenLop << endl;
            cout << "Chuyen nganh: " << lop.chuyenNganh << endl;
            cout << "Phan loai: " << lop.phanLoai << endl;
            cout << "------------------------" << endl;
        }
    }

    void themMoi() override {
        Lop lop;
        cout << "Nhap ma lop: ";
        cin >> lop.maLop;

        cout << "Nhap ten lop: ";
        cin.ignore();
        getline(cin, lop.tenLop);

        cout << "Nhap chuyen nganh: ";
        getline(cin, lop.chuyenNganh);

        cout << "Nhap phan loai (CNTT/NN): ";
        getline(cin, lop.phanLoai);

        danhSachLop.push_back(lop);
    }

    void xoa() override {
        string ma;
        cout << "Nhap ma lop can xoa: ";
        cin >> ma;

        danhSachLop.erase(
            remove_if(danhSachLop.begin(), danhSachLop.end(),
                      [&](Lop& l) { return l.maLop == ma; }),
            danhSachLop.end()
        );
    }

    void capNhat() override {
        string ma;
        cout << "Nhap ma lop can cap nhat: ";
        cin >> ma;

        for (auto& lop : danhSachLop) {
            if (lop.maLop == ma) {
                cout << "Nhap ten moi: ";
                cin.ignore();
                getline(cin, lop.tenLop);

                cout << "Nhap chuyen nganh moi: ";
                getline(cin, lop.chuyenNganh);

                cout << "Nhap phan loai moi: ";
                getline(cin, lop.phanLoai);
                break;
            }
        }
    }
};

// ===== Sinh viên =====
class SinhVien : public QuanLy {
private:
    struct SV {
        string maSV;
        string tenSV;
        string ngaySinh;
        string email;
        string sdt;
    };

    vector<SV> danhSachSV;

public:
    void hienThi() override {
        for (const auto& sv : danhSachSV) {
            cout << "Ma SV: " << sv.maSV << endl;
            cout << "Ten SV: " << sv.tenSV << endl;
            cout << "Ngay sinh: " << sv.ngaySinh << endl;
            cout << "Email: " << sv.email << endl;
            cout << "SDT: " << sv.sdt << endl;
            cout << "------------------------" << endl;
        }
    }

    void themMoi() override {
        SV sv;
        cout << "Nhap ma SV: ";
        cin >> sv.maSV;

        cout << "Nhap ten SV: ";
        cin.ignore();
        getline(cin, sv.tenSV);

        cout << "Nhap ngay sinh: ";
        getline(cin, sv.ngaySinh);

        cout << "Nhap email: ";
        getline(cin, sv.email);

        cout << "Nhap SDT: ";
        getline(cin, sv.sdt);

        danhSachSV.push_back(sv);
    }

    void xoa() override {
        string ma;
        cout << "Nhap ma SV can xoa: ";
        cin >> ma;

        danhSachSV.erase(
            remove_if(danhSachSV.begin(), danhSachSV.end(),
                      [&](SV& s) { return s.maSV == ma; }),
            danhSachSV.end()
        );
    }

    void capNhat() override {
        string ma;
        cout << "Nhap ma SV can cap nhat: ";
        cin >> ma;

        for (auto& sv : danhSachSV) {
            if (sv.maSV == ma) {
                cout << "Nhap ten moi: ";
                cin.ignore();
                getline(cin, sv.tenSV);

                cout << "Nhap ngay sinh moi: ";
                getline(cin, sv.ngaySinh);

                cout << "Nhap email moi: ";
                getline(cin, sv.email);

                cout << "Nhap SDT moi: ";
                getline(cin, sv.sdt);
                break;
            }
        }
    }
};

// ===== Menu chức năng =====
void menu(QuanLy* ql) {
    int chon;
    do {
        cout << "\n1. Hien thi" << endl;
        cout << "2. Them moi" << endl;
        cout << "3. Xoa" << endl;
        cout << "4. Cap nhat" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                ql->hienThi();
                break;
            case 2:
                ql->themMoi();
                break;
            case 3:
                ql->xoa();
                break;
            case 4:
                ql->capNhat();
                break;
        }
    } while (chon != 0);
}

// ===== Menu chính =====
int main() {
    int chon;
    LopHoc lh;
    SinhVien sv;

    do {
        cout << "\n=== MENU CHINH ===" << endl;
        cout << "1. Quan ly lop hoc" << endl;
        cout << "2. Quan ly sinh vien" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon: ";
        cin >> chon;

        switch (chon) {
            case 1:
                menu(&lh);
                break;
            case 2:
                menu(&sv);
                break;
        }
    } while (chon != 0);

    return 0;
}