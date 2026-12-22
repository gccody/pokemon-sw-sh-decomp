// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15c58e0_Self_68;
struct Unk_15c58e0_Self {
    u8 _0[0x68];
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
void Unk_15b9390(u64);

// 0x71015c58e0
void Unk_15c58e0(void* a0) {
    Unk_15c58e0_Self* self = static_cast<Unk_15c58e0_Self*>(a0);
    new (self) Unk_244f6b0;
    Unk_15c58e0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        p0->vf1();
    }
    u64 v0 = self->field_108;
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244f8e8;
    Unk_15b9390(v0);
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244dc08;
    u64 v1 = self->field_b8;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244f8e8;
    Unk_15b9390(v1);
    u64 v2 = self->field_80;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244dc08;
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244f8e8;
    Unk_15b9390(v2);
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244dc08;
    new (self) Unk_244dc08;
}
