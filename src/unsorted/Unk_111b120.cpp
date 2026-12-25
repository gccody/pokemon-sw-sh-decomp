// Scope: common
#include <stdlib.h>
#include <types.h>
#include <array>
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    ~Unk_239a418() {}
    Unk_239a418_Ref<void> field_58;
};
struct Unk_2418ee0_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2418f90_Object {
    virtual ~Unk_2418f90_Object();
};
struct Unk_2418f90_Item {
    void reset() {
        field_0->~Unk_2418f90_Object();
        field_0 = nullptr;
        field_8->vf3(field_10, field_18, 8);
        field_8 = nullptr;
        field_10 = nullptr;
        field_18 = 0;
    }
    Unk_2418f90_Object* field_0;
    Unk_2418ee0_Allocator* field_8;
    void* field_10;
    u64 field_18;
};
struct Unk_2418f90 {
    virtual void vf0();
    void remove(u32 index) {
        if (index >= 0x15) {
            abort();
        }
        field_8[index].reset();
    }
    std::array<Unk_2418f90_Item, 0x15>& arr() {
        return reinterpret_cast<std::array<Unk_2418f90_Item, 0x15>&>(field_8);
    }
    Unk_2418f90_Item field_8[0x15];
};
extern Unk_2418f90* Unk_27e9f40;
void Unk_111bb50(void*);
struct Unk_2418ee0_Ptr {
    ~Unk_2418ee0_Ptr() { reset(); }
    void reset() {
        Unk_2418f90* ptr = field_0;
        field_0 = nullptr;
        if (ptr != nullptr) {
            Unk_111bb50(ptr);
            field_8->vf3(ptr, field_10, field_18);
        }
    }
    Unk_2418f90* field_0;
    Unk_2418ee0_Allocator* field_8;
    u64 field_10;
    u64 field_18;
};
struct Unk_2418ee0 : Unk_239a418 {
    ~Unk_2418ee0();
    static void operator delete(void*) {}
    virtual void vf6();
    void* get(u64 i) const { return field_c0[i]; }
    Unk_2418ee0_Ptr field_60;
    u8 _80[0x40];
    void* field_c0[0x15];
};
// 0x710111b010
// 0x710111b120
// 0x710111b130
// 0x710111b140
// 0x710111b150
// 0x710111b160
Unk_2418ee0::~Unk_2418ee0() {
    for (u64 i = 0; i < 0x15; ++i) {
        if (field_c0[i] != nullptr) {
            Unk_27e9f40->remove(i);
        }
    }
}
