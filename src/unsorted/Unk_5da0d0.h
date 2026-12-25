#pragma once
// Scope: common
// An object with its own count (slots 2 and 3), a reference to one and a
// vector of them (src/unsorted/Unk_5d9320.cpp).
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

class Unk_5d9320_Arg;

class Unk_5da0d0_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
    virtual u32 vf7();
    virtual void vf8();
    virtual bool vf9();
    virtual void vf10(Unk_5d9320_Arg* arg);
    virtual void vf11(Unk_5d9320_Arg* arg);
};
class Unk_5da0d0_Ref {
public:
    Unk_5da0d0_Ref() : m_ptr(nullptr) {}
    Unk_5da0d0_Ref(const Unk_5da0d0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            m_ptr->vf2();
    }
    Unk_5da0d0_Ref(Unk_5da0d0_Ref&& other) : m_ptr(other.Unk_Release()) {}
    ~Unk_5da0d0_Ref() { Drop(); }
    Unk_5da0d0_Ref& operator=(Unk_5da0d0_Ref&& other) {
        Drop();
        m_ptr = other.Unk_Release();
        return *this;
    }
    void Drop() {
        if (m_ptr != nullptr) {
            m_ptr->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_5da0d0_Object* Unk_Release() {
        Unk_5da0d0_Object* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }
    Unk_5da0d0_Object* operator->() const { return m_ptr; }

private:
    Unk_5da0d0_Object* m_ptr;
};

using Unk_5da0d0_Vector = std::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>>;
