// Scope: common
#include <types.h>

#include "gflib3/Unk_5e2bc0.h"
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_239a418;
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_e8bfd0_Self_3d8_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e8bfd0_Self;
struct Unk_e8bfd0_Self_3d8_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_e8bfd0_Self* vf3();
};
struct Unk_e8bfd0_Self_3e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_e8bfd0_Self* vf3(void*, u64, u64);
};
struct Unk_e8bfd0_Self_3d8;
struct Unk_e8bfd0_Self {
    u64 _0[0x76];
    void* field_3b0;
    u64 field_3b8;
    u8 _3c0[0x18];
    Unk_e8bfd0_Self_3d8* field_3d8;
    Unk_e8bfd0_Self_3e0* field_3e0;
    u8 _3e8[0x10];
    u64 field_3f8;
};
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self, field_3f8, 0x3f8);
struct Unk_e8bfd0_Self_3d8_38;
struct Unk_e8bfd0_Self_3d8_148;
struct Unk_e8bfd0_Self_3d8 {
    Unk_e8bfd0_Self_3d8* field_0;
    u8 _8[0x18];
    u8 field_20[0x10];
    u8 field_30[0x8];
    Unk_e8bfd0_Self_3d8_38* field_38;
    u8 _40[0x100];
    u8 field_140[0x8];
    Unk_e8bfd0_Self_3d8_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8, field_148, 0x148);
struct Unk_e8bfd0_Self_3d8_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8_38, field_48, 0x48);
struct Unk_e8bfd0_Self_3d8_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e8bfd0_Self_3d8_148, field_48, 0x48);
struct Unk_e9c7a0 {
    ~Unk_e9c7a0();  // src/unsorted/unk_e66990/Unk_e8fd90.cpp
};

// 0x7100e8bfd0
void Unk_e8bfd0(void* a0) {
    Unk_e8bfd0_Self* self = static_cast<Unk_e8bfd0_Self*>(a0);
    Unk_e8bfd0_Self_3d8* p0 = self->field_3d8;
    Unk_e8bfd0_Self* p1 = self;
    Unk_e8bfd0_Self_3d8* p2 = p0;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p2->field_30));
        Unk_e8bfd0_Self_3d8_148* p5 = p2->field_148;
        if (p5 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), p2->field_140);
            Unk_e8bfd0_Self_3d8_148* p6 = p2->field_148;
            p2->field_148 = nullptr;
            Unk_e8bfd0_Self* p7;
            if (p6 != nullptr) {
                Unk_e8bfd0_Self* r0 =
                    reinterpret_cast<Unk_e8bfd0_Self_3d8_148_48*>(&p6->field_48)->vf3();
                p7 = r0;
            } else {
                p7 = nullptr;
            }
            Unk_e8bfd0_Self_3d8* p8 = p2->field_0;
            p1 = p7;
            p2 = p8;
        } else {
            p2->field_148 = nullptr;
            Unk_e8bfd0_Self_3d8* p9 = p2->field_0;
            p1 = nullptr;
            p2 = p9;
        }
    }
    if (self->field_3f8 == 0) {
        return;
    }
    Unk_e8bfd0_Self_3d8* p10 = self->field_3d8;
    Unk_e8bfd0_Self* p13;
    if (p10 != nullptr) {
        Unk_e8bfd0_Self_3d8* p11 = p10;
        Unk_e8bfd0_Self* r1;
        do {
            Unk_e8bfd0_Self_3d8* p12 = p11->field_0;
            reinterpret_cast<Unk_e9c7a0*>(p11->field_20)->~Unk_e9c7a0();
            r1 = self->field_3e0->vf3(p11, 0x250, 0x10);
            p11 = p12;
        } while (p11 != nullptr);
        p13 = r1;
    } else {
        p13 = p1;
    }
    u64 v0 = self->field_3b8;
    self->field_3d8 = nullptr;
    u64 v1 = 0;
    while (v0 != v1) {
        static_cast<u64*>(self->field_3b0)[v1] = 0;
        v1 = v1 + 1;
    }
    self->field_3f8 = 0;
    return;
}
