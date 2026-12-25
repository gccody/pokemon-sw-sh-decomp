// Scope: common
// Wwise: hands an object's data on under a lock, with the current ID, and frees
// its block. Placeholder names.
#include <nn/os.h>
#include "containers.h"

inline void* operator new(size_t, void* place) noexcept { return place; }
struct Unk_24bcaf8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    Unk_24bcaf8_Data_0* field_10;
    Unk_24bcaf8_Data_0* field_18;
    u8 _20[0x18];
    u64 field_38;
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
    u64* field_a8;
    u32 field_b0;
    u32 field_b4;
    u16 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24bcaf8_Data_0, field_b8, 0xb8);
struct Unk_24df3c0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24bcaf8_Data_0* field_8;
    Unk_24bcaf8_Data_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_10, 0x10);
struct Unk_2385850 {
    virtual ~Unk_2385850();
    virtual void vf2();
    Unk_2385850() {}
};
struct Unk_2385828 {
    virtual ~Unk_2385828();
    virtual void vf2();
    Unk_2385828() {}
};
extern Unk_24bcaf8_Data_0* Unk_24bcaf8;
template <class T0> struct Unk_Registered { static Unk_24df3c0_Data s_list; };

// The object that 0x71024bcaf8 points to, made at its first use.
inline Unk_24bcaf8_Data_0* Unk_3e5160_Make() {
    Unk_24bcaf8_Data_0* p = static_cast<Unk_24bcaf8_Data_0*>(Unk_3045e0(Unk_237e820, 0xc0));
    if (p != nullptr) {
        new (p) Unk_2385850;
        p->field_8 = 0;
        Unk_24bcaf8_Data_0* last = Unk_Registered<Unk_2385850>::s_list.field_8;
        p->field_10 = nullptr;
        p->field_18 = last;
        *(Unk_Registered<Unk_2385850>::s_list.field_10 == nullptr
              ? &Unk_Registered<Unk_2385850>::s_list.field_10
              : &last->field_10) = p;
        Unk_Registered<Unk_2385850>::s_list.field_8 = p;
        ++Unk_Registered<Unk_2385850>::s_list.field_0;
        new (p) Unk_2385828;
        p->field_38 = 0;
        p->field_40 = 0;
        p->field_50 = 0;
        p->field_58 = 0;
        p->field_78 = 0;
        p->field_80 = 0;
        p->field_90 = 0;
        p->field_98 = 0;
        p->field_a8 = nullptr;
        p->field_b0 = 0;
        p->field_b4 = 0;
    }
    return p;
}
inline Unk_24bcaf8_Data_0* Unk_3e5160_Get() {
    if (Unk_24bcaf8 != nullptr)
        return Unk_24bcaf8;
    Unk_24bcaf8 = Unk_3e5160_Make();
    if (Unk_24bcaf8 != nullptr)
        Unk_24bcaf8->field_b8 = 0x101;
    return Unk_24bcaf8;
}

struct Unk_24df1b0_T {
    u8 _0[0x18];
    u8 field_18[0xa0];
    nn::os::MutexType field_b8;
    bool field_d8;
    u8 _d9[0x17];
    u64 field_f0;
    bool field_f8;
};
PKMN_OFFSET_ASSERT(Unk_24df1b0_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24df1b0_T, field_f8, 0xf8);
extern Unk_24df1b0_T* Unk_24df1b0;
struct Unk_3e5160_Self {
    u64 field_0;
    u8 field_8[0x28];
    void* field_30;
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_3e5160_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3e5160_Self, field_38, 0x38);
void Unk_3ec7b0(void*, u64, void*, u64);

// 0x71003e5160
void Unk_3e5160(void* a0) {
    Unk_3e5160_Self* self = static_cast<Unk_3e5160_Self*>(a0);
    nn::os::LockMutex(&Unk_24df1b0->field_b8);
    void* target = Unk_24df1b0->field_18;
    void* data = self->field_8;
    u64 id = self->field_0;
    Unk_24bcaf8_Data_0* p;
    Unk_3ec7b0(target, id, data,
               Unk_24df1b0->field_f8 && (p = Unk_3e5160_Get()) != nullptr && p->field_b0 != 0
                   ? *p->field_a8
                   : Unk_24df1b0->field_f0);
    Unk_24df1b0->field_d8 = true;
    nn::os::UnlockMutex(&Unk_24df1b0->field_b8);
    if (self->field_30 != nullptr && self->field_38) {
        Unk_Pool2385820::Free(self->field_30);
        self->field_38 = false;
    }
    self->field_30 = nullptr;
}
