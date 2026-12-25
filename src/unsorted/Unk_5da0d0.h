#pragma once
// What an object of gflib3's (Unk_23c1a68, src/unsorted/Unk_23c1a68.h) keeps of its children:
// objects with their own count, by reference. They run in their order (slot 6) under the owner's
// locks (src/unsorted/Unk_5d9320.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_5da0d0_Order {
    u32 field_0;
};
inline bool operator<(const Unk_5da0d0_Order& a, const Unk_5da0d0_Order& b) {
    return a.field_0 < b.field_0;
}

struct Unk_5da0d0_Context;

struct Unk_5da0d0_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_5da0d0_Order vf6();
    virtual u32 vf7();
    virtual void vf8();
    virtual bool vf9();  // whether it's to be dropped
    virtual void vf10(Unk_5da0d0_Context* context);
    virtual void vf11(Unk_5da0d0_Context* context);
};
class Unk_5da0d0_Ref {
public:
    Unk_5da0d0_Ref() : m_ptr(nullptr) {}
    Unk_5da0d0_Ref(const Unk_5da0d0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            m_ptr->vf2();
    }
    Unk_5da0d0_Ref(Unk_5da0d0_Ref&& other) : m_ptr(other.Unk_Release()) {}
    ~Unk_5da0d0_Ref() { Unk_Reset(); }

    Unk_5da0d0_Ref& operator=(Unk_5da0d0_Ref&& other) {
        Unk_Reset();
        m_ptr = other.Unk_Release();
        return *this;
    }

    Unk_5da0d0_Object* Unk_Release() {
        Unk_5da0d0_Object* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    void Unk_Reset() {
        if (m_ptr) {
            m_ptr->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_5da0d0_Object* operator->() const { return m_ptr; }

private:
    Unk_5da0d0_Object* m_ptr;
};
