#include "Inventory.h"
#include <string>
using std::string;
using std::cout;
using std::endl;

// 테스트용 구조체들
struct Item {
    string name;
    int price;
    void PrintInfo() const {
        cout << "[이름: " << name << ", 가격: " << price << "G]" << endl;
    }
};

struct Weapon {
    string name;
    int atk;
    void PrintInfo() const {
        cout << "[무기: " << name << ", 공격력: " << atk << "]" << endl;
    }
};

struct Potion {
    string name;
    int heal;
    void PrintInfo() const {
        cout << "[포션: " << name << ", 회복량: " << heal << "]" << endl;
    }
};

int main() {
    cout << "--- Item 인벤토리 테스트 ---" << endl;
    Inventory<Item> invItem(2);
    invItem.AddItem({ "빵", 5 });
    invItem.AddItem({ "보석", 500 });
    invItem.AddItem({ "초과", 999 }); // capacity 초과 테스트
    invItem.PrintAllItems();
    invItem.RemoveLastItem();
    invItem.RemoveLastItem();
    invItem.RemoveLastItem(); // 비었을 때 제거
    invItem.PrintAllItems();

    cout << "\n--- Weapon 인벤토리 테스트 ---" << endl;
    Inventory<Weapon> invWeapon;
    invWeapon.AddItem({ "롱소드", 30 });
    invWeapon.AddItem({ "활", 15 });
    invWeapon.PrintAllItems();

    cout << "\n--- Potion 인벤토리 테스트 ---" << endl;
    Inventory<Potion> invPotion;
    invPotion.AddItem({ "하급 포션", 50 });
    invPotion.AddItem({ "중급 포션", 150 });
    invPotion.PrintAllItems();

    return 0;
}
