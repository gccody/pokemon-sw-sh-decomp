// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

void Unk_5b5590(u64, void*);
struct alignas(8) Unk_5b5350_E1 {
    u8 _0[0x20];
};
struct Unk_5b5350_E1_Allocator : Unk_2771620_Allocator<Unk_5b5350_E1> {
    template <class U>
    void destroy(U* p) {
        Unk_5b5590(reinterpret_cast<u64>(this), p);
    }
};
struct Unk_5b5350_Self_40;
struct Unk_5b5350_Self_60;
struct Unk_5b5350_Self_80;
struct Unk_5b5350_Self_90;
struct Unk_5b5350_Self_a8;
struct Unk_5b5350_Self_148;
struct Unk_5b57a0 {
    ~Unk_5b57a0();
    u64 _0[0x8];
    Unk_5b5350_Self_40* field_40;
    u8 _48[0x18];
    Unk_5b5350_Self_60* field_60;
    u8 _68[0x18];
    Unk_5b5350_Self_80* field_80;
    u8 _88[0x8];
    Unk_5b5350_Self_90* field_90;
    Unk_5b5350_Self_90* field_98;
    u64 field_a0;
    Unk_5b5350_Self_a8* field_a8;
    u8 _b0[0x10];
    union {
        std::vector<Unk_5b5350_E1, Unk_5b5350_E1_Allocator> field_c0;
    };
    void* field_f0;
    u8 field_f8[0x50];
    Unk_5b5350_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_148, 0x148);
struct Unk_5b5350_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5b5350_Self_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5350_Self_90_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5350_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5350_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5b5350_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5b5350_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5b5350_Self_90 {
    Unk_5b57a0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5b5350_Self_90, field_0, 0x0);
struct Unk_5b5350_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5350_Self_148, field_48, 0x48);
struct Unk_5b5350_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5350_Self_80, field_48, 0x48);
struct Unk_5b5350_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5350_Self_60, field_48, 0x48);
struct Unk_5b5350_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5350_Self_40, field_48, 0x48);
void Unk_5b54c0(void*, void*);
void Unk_5b5590(u64, void*);
struct alignas(8) Unk_5b5350_E0 {
    ~Unk_5b5350_E0() {
        Unk_5b5350_Self_90* p8 = reinterpret_cast<Unk_5b5350_Self_90*>(this + 1);
        Unk_5b5350_Self_90* p9 = reinterpret_cast<Unk_5b5350_Self_90*>(this + 1);
        Unk_5b57a0* p10 =
            reinterpret_cast<Unk_5b5350_Self_90*>(reinterpret_cast<u8*>(p8) - 0x20)->field_0;
        reinterpret_cast<Unk_5b5350_Self_90*>(reinterpret_cast<u8*>(p8) - 0x20)->field_0 = nullptr;
        Unk_5b5350_Self_90* p11 =
            reinterpret_cast<Unk_5b5350_Self_90*>(reinterpret_cast<u8*>(p8) - 0x20);
        if (p10 != nullptr) {
            p10->~Unk_5b57a0();
            (*reinterpret_cast<Unk_5b5350_Self_90_m18**>(reinterpret_cast<u8*>(p9) - 0x18))
                ->vf3(p10, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p9) - 0x10),
                      *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p9) - 0x8));
        }
    }
    u8 _0[0x20];
};

// 0x71005b5350
Unk_5b57a0::~Unk_5b57a0() {
    Unk_5b5350_Self_148* p0 = field_148;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5b5350_Self_148_48*>(&p0->field_48)->vf3();
        field_148 = nullptr;
    }
    void* p1 = field_f0;
    field_f0 = nullptr;
    if (p1 != nullptr) {
        Unk_5b54c0(field_f8, p1);
    }
    field_c0.~vector();
    reinterpret_cast<std::vector<Unk_5b5350_E0, Unk_2771620_Allocator<Unk_5b5350_E0>>*>(&field_90)
        ->~vector();
    Unk_5b5350_Self_80* p13 = field_80;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_5b5350_Self_80_48*>(&p13->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_5b5350_Self_60* p14 = field_60;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_5b5350_Self_60_48*>(&p14->field_48)->vf3();
        field_60 = nullptr;
    }
    Unk_5b5350_Self_40* p15 = field_40;
    if (p15 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_5b5350_Self_40_48*>(&p15->field_48)->vf3();
    field_40 = nullptr;
}
