// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_14c6a50_Self_10;
struct Unk_14c6a50_Self_40;
struct Unk_14c6a50_Self_48;
struct Unk_14c6a50_Self_50;
struct Unk_14c6a50_Self_58;
struct Unk_14c6a50_Self_60;
struct Unk_14c6a50_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_14c6a50_Self_10* field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x18];
    Unk_14c6a50_Self_40* field_40;
    Unk_14c6a50_Self_48* field_48;
    Unk_14c6a50_Self_50* field_50;
    Unk_14c6a50_Self_58* field_58;
    Unk_14c6a50_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self, field_60, 0x60);
struct Unk_14c6a50_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6a50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6a50_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6a50_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6a50_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6a50_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_14c6a50_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self_60, field_48, 0x48);
struct Unk_14c6a50_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self_58, field_48, 0x48);
struct Unk_14c6a50_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self_50, field_48, 0x48);
struct Unk_14c6a50_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self_48, field_48, 0x48);
struct Unk_14c6a50_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6a50_Self_40, field_48, 0x48);
struct Unk_24433d0 {
    virtual ~Unk_24433d0();
    Unk_24433d0() {}
};
struct Unk_24433f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_24433f0() {}
};
extern u64 Unk_27f1718;

// 0x71014c6a50
void Unk_14c6a50(void* a0) {
    Unk_14c6a50_Self* self = static_cast<Unk_14c6a50_Self*>(a0);
    new (self) Unk_24433d0;
    Unk_14c6a50_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c6a50_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_14c6a50_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14c6a50_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_14c6a50_Self_50* p2 = self->field_50;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14c6a50_Self_50_48*>(&p2->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_14c6a50_Self_48* p3 = self->field_48;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14c6a50_Self_48_48*>(&p3->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_14c6a50_Self_40* p4 = self->field_40;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14c6a50_Self_40_48*>(&p4->field_48)->vf3();
        self->field_40 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x8) Unk_24433f0;
    Unk_27f1718 = 0;
    if (self->field_20 != 0) {
        self->field_10->vf23();
    }
    reinterpret_cast<Unk_236d228*>(self->field_8)->~Unk_236d228();
}
