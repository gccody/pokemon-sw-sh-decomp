// Scope: common
#include <types.h>
#include <memory>
#include <new>
#include "gflib3/Unk_New.h"
struct Unk_23ac788 {
    virtual void vf0();
    Unk_23ac788();
    u8 _8[0x20 - 8];
};

struct Unk_7e9fe0_Deleter {
    template <class T>
    void operator()(T* p) const {
        p->vf0();
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }
    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

template <class T>
static inline std::unique_ptr<T, Unk_7e9fe0_Deleter> Unk_7e9fe0_Make(Unk_239a418_Allocator* a) {
    void* p = reinterpret_cast<void*>(a->vf2(sizeof(T), alignof(T)));
    T* t;
    {
        Unk_2771620_Scope scope(a);
        t = new (p) T();
    }
    return std::unique_ptr<T, Unk_7e9fe0_Deleter>(t, Unk_7e9fe0_Deleter{a, sizeof(T), alignof(T)});
}

struct Unk_7e9fe0_Self {
    u8 _0[8];
    std::unique_ptr<Unk_23ac788, Unk_7e9fe0_Deleter> field_8[0x60];
};

// 0x71007e9fe0
void Unk_7e9fe0(u64 a0, void* a1) {
    Unk_7e9fe0_Self* self = reinterpret_cast<Unk_7e9fe0_Self*>(a0);
    Unk_239a418_Allocator* a = static_cast<Unk_239a418_Allocator*>(a1);
    for (u64 i = 0; i < 0x60; ++i) {
        self->field_8[i] = Unk_7e9fe0_Make<Unk_23ac788>(a);
    }
}

struct Unk_23ac768 {
    virtual void vf0();
    Unk_23ac768();
    u8 _8[0x3e0 - 8];
};

struct Unk_7ea4a0_Self {
    u8 _0[8];
    std::unique_ptr<Unk_23ac768, Unk_7e9fe0_Deleter> field_8[0x20];
};

// 0x71007ea4a0
void Unk_7ea4a0(u64 a0, void* a1) {
    Unk_7ea4a0_Self* self = reinterpret_cast<Unk_7ea4a0_Self*>(a0);
    Unk_239a418_Allocator* a = static_cast<Unk_239a418_Allocator*>(a1);
    for (u64 i = 0; i < 0x20; ++i) {
        self->field_8[i] = Unk_7e9fe0_Make<Unk_23ac768>(a);
    }
}
