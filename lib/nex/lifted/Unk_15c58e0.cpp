// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_15c58e0_Self_68;
struct Unk_15c58e0_Self {
    u64 _0[0xd];
    Unk_15c58e0_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u8 _88[0x30];
    u64 field_b8;
    u8 _c0[0x48];
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_15c58e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15c58e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15c58e0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15c58e0_Self, field_108, 0x108);
struct Unk_15c58e0_Self_68 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_244f6b0 {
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
    Unk_244f6b0() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
struct Unk_15c5980_Self_68;
struct Unk_15c5980_Self {
    u64 _0[0xd];
    Unk_15c5980_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u8 _88[0x30];
    u64 field_b8;
    u8 _c0[0x48];
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_15c5980_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15c5980_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15c5980_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15c5980_Self, field_108, 0x108);
struct Unk_15c5980_Self_68 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_15d2490_Result {
    Unk_15d2490_Result* field_0;
    Unk_15d2490_Result* field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u32 field_24;
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_15d2490_Result, field_28, 0x28);
struct Unk_15d2410_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d2410_Self, field_8, 0x8);
struct Unk_2450668 {
    virtual void vf0();
    virtual void vf1();
    Unk_2450668() {}
};
void Unk_15b9390(void*);
void Unk_15b6e10(void*);
struct Unk_15d2490_Self;
void* Unk_15d2490(Unk_15d2490_Self*);
Unk_15d2490_Result* Unk_15b9340(u64);

// 0x71015c58e0
void Unk_15c58e0(void* a0) {
    Unk_15c58e0_Self* self = static_cast<Unk_15c58e0_Self*>(a0);
    new (self) Unk_244f6b0;
    Unk_15c58e0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        p0->vf1();
    }
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(self->field_108));
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244dc08;
    u64 v0 = self->field_b8;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v0));
    u64 v1 = self->field_80;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244dc08;
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v1));
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244dc08;
    new (self) Unk_244dc08;
}

// 0x71015c5980
void Unk_15c5980(void* a0) {
    Unk_15c5980_Self* self = static_cast<Unk_15c5980_Self*>(a0);
    new (self) Unk_244f6b0;
    Unk_15c5980_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        p0->vf1();
    }
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(self->field_108));
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244dc08;
    u64 v0 = self->field_b8;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v0));
    u64 v1 = self->field_80;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244dc08;
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v1));
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244dc08;
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x71015d2410
void Unk_15d2410(void* a0, u64 a1, u32 a2, u32 a3, u16 a4) {
    Unk_15d2410_Self* self = static_cast<Unk_15d2410_Self*>(a0);
    Unk_15d2490_Result* r0 = static_cast<Unk_15d2490_Result*>(Unk_15d2490(reinterpret_cast<Unk_15d2490_Self*>(self->field_8)));
    Unk_15d2490_Result* r1 = Unk_15b9340(0x30);
    new (reinterpret_cast<u8*>(r1) + 0x10) Unk_2450668;
    r1->field_20 = a2;
    r1->field_24 = a3;
    r1->field_28 = a4;
    r1->field_0 = r0;
    r1->field_18 = a1;
    Unk_15d2490_Result* p0 = r0->field_8;
    r1->field_8 = p0;
    p0->field_0 = r1;
    r0->field_8 = r1;
    ++r0->field_10;
}
