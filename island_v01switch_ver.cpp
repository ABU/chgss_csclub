#include <iostream>
using namespace std;

int main() {
    int energy = 50;
    int choice;

    // 顯示遊戲資訊
    cout << "=== Island Explorer V0.1 ===\n";
    cout << "Energy: " << energy << endl;

    // 顯示行動選單
    cout << "1. Explore forest (-20)\n";
    cout << "2. Find food (-10)\n";
    cout << "3. Rest (+20)\n";
    cout << "Choose: ";

    // 讀取並檢查輸入
    cin >> choice;

    if (cin.fail()) {
        cout << "Invalid input.\n";
        return 0;
    }

    // 根據使用者的選擇執行行動
    switch (choice) {

        case 1:
            // 探索森林
            if (energy >= 20) {
                energy -= 20;
                cout << "You found a cave!\n";
            } else {
                cout << "Not enough energy.\n";
            }
            break;

        case 2:
            // 尋找食物
            if (energy >= 10) {
                energy -= 10;
                cout << "You found some food!\n";
            } else {
                cout << "Not enough energy.\n";
            }
            break;

        case 3:
            // 休息
            energy += 20;

            // 限制體力上限為 100
            if (energy > 100) {
                energy = 100;
            }

            cout << "You took a rest.\n";
            break;

        default:
            // 不符合任何行動選項
            cout << "Invalid choice.\n";
            break;
    }

    // 顯示行動後的體力
    cout << "Energy: " << energy << endl;

    return 0;
}
