#include <vector>
#include "GD_Dat.h"
#include "GD_NhaPho.h"
#include "GD_ChungCu.h"

int main() {
    vector<GiaoDich*> ds;

    int n;

    do {
        cout << "Nhap so luong giao dich: ";
        cin >> n;

        if (cin.fail() || n <= 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "So luong phai > 0! Nhap lai.\n";
        }

    } while (n <= 0 || cin.fail());

    for (int i = 0; i < n; i++) {
        int chon;

        cout << "\n===== GIAO DICH THU " << i + 1 << " =====\n";
        cout << "1. Giao dich Dat\n";
        cout << "2. Giao dich Nha Pho\n";
        cout << "3. Giao dich Chung Cu\n";

        do {
            cout << "Chon loai giao dich: ";
            cin >> chon;

            if (chon < 1 || chon > 3 || cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Lua chon khong hop le! Nhap lai.\n";
            }

        } while (chon < 1 || chon > 3 || cin.fail());

        GiaoDich* gd = nullptr;

        if (chon == 1)
            gd = new GD_Dat;
        else if (chon == 2)
            gd = new GD_NhaPho;
        else
            gd = new GD_ChungCu;

        gd->nhap();
        ds.push_back(gd);
    }

    // ===== Tinh tong tung loai =====
    int demDat = 0, demNhaPho = 0, demChungCu = 0;

    double tongCC = 0;
    int slCC = 0;

    GD_NhaPho* maxNhaPho = nullptr;

    for (auto gd : ds) {

        if (gd->loaiGiaoDich() == "Dat")
            demDat++;

        else if (gd->loaiGiaoDich() == "Nha Pho") {
            demNhaPho++;

            GD_NhaPho* temp = dynamic_cast<GD_NhaPho*>(gd);

            if (maxNhaPho == nullptr ||
                temp->thanhTien() > maxNhaPho->thanhTien()) {
                maxNhaPho = temp;
            }
        }

        else if (gd->loaiGiaoDich() == "Chung Cu") {
            demChungCu++;

            tongCC += gd->thanhTien();
            slCC++;
        }
    }

    cout << "\n========== THONG KE ==========\n";
    cout << "So giao dich Dat: " << demDat << endl;
    cout << "So giao dich Nha Pho: " << demNhaPho << endl;
    cout << "So giao dich Chung Cu: " << demChungCu << endl;

    // ===== Trung binh thanh tien chung cu =====
    if (slCC > 0)
        cout << "Trung binh thanh tien Chung Cu: "
             << tongCC / slCC << endl;
    else
        cout << "Khong co giao dich Chung Cu.\n";

    // ===== Giao dich nha pho cao nhat =====
    if (maxNhaPho != nullptr) {
        cout << "\n===== GIAO DICH NHA PHO CAO NHAT =====";
        maxNhaPho->xuat();
        cout << endl;
    }

    // ===== Xuat GD thang 12/2024 =====
    cout << "\n===== DANH SACH GIAO DICH THANG 12/2024 =====\n";

    bool found = false;

    for (auto gd : ds) {
        if (gd->getThang() == 12 && gd->getNam() == 2024) {
            gd->xuat();
            cout << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Khong co giao dich nao.\n";

    // ===== Giai phong bo nho =====
    for (auto gd : ds)
        delete gd;

    return 0;
}