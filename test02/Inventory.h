#pragma once
#include <iostream>
using std::cout;
using std::endl;

template <typename T>
class Inventory 
{
private:
    T* pItems_;      // 아이템을 저장할 동적 배열
    int capacity_;   // 인벤토리 최대 크기
    int size_;       // 현재 아이템 개수

public:
    // 생성자 (기본 인자 사용 → 생성자 하나만 사용)
    explicit Inventory(int capacity = 10)
        : pItems_(nullptr), capacity_(capacity), size_(0)
    {
        if (capacity_ <= 0) capacity_ = 1;       // 최소 용량 보정
        pItems_ = new T[capacity_]{};            // 값 초기화된 배열 생성
    }

    // 소멸자 (메모리 누수 방지)
    ~Inventory() 
    {
        delete[] pItems_;
        pItems_ = nullptr;
        capacity_ = 0;
        size_ = 0;
    }

    // 새로운 아이템 추가
    void AddItem(const T& item) 
    {
        if (size_ >= capacity_) 
        {
            cout << "인벤토리가 꽉 찼습니다!" << endl;
            return;
        }
        pItems_[size_++] = item;
    }

    // 마지막 아이템 제거
    void RemoveLastItem() 
    {
        if (size_ <= 0) 
        {
            cout << "인벤토리가 비어있습니다." << endl;
            return;
        }
        --size_;
    }

    // 현재 아이템 개수 반환
    int GetSize() const 
    {
        return size_;
    }

    // 인벤토리 최대 용량 반환
    int GetCapacity() const 
    {
        return capacity_;
    }

    // 전체 아이템 출력
    void PrintAllItems() const 
    {
        if (size_ == 0) 
        {
            cout << "(비어있음)" << endl;
            return;
        }
        for (int i = 0; i < size_; ++i) 
        {
            pItems_[i].PrintInfo();   // T가 PrintInfo() 제공해야 함
        }
    }
};
