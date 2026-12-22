// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15bbd10_arg1;
struct Unk_10a8b90_Self {
    u8 _0[0xa];
    bool field_a;
};
PKMN_OFFSET_ASSERT(Unk_10a8b90_Self, field_a, 0xa);
struct Unk_10a8bb0_Self {
    u8 _0[0x14];
    u32 field_14;
    u8 _18[0x2a];
    bool field_42;
    u8 _43[0x1];
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_10a8bb0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_10a8bb0_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_10a8bb0_Self, field_44, 0x44);
struct Unk_10a8c10_Self {
    u8 _0[0xa];
    bool field_a;
    u8 _b[0x1];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_10a8c10_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_10a8c10_Self, field_c, 0xc);
struct Unk_10a8cd0_Self_18;
struct Unk_10a8cd0_Self_28;
struct Unk_10a8cd0_Self {
    u8 _0[0x18];
    Unk_10a8cd0_Self_18* field_18;
    u8 _20[0x8];
    Unk_10a8cd0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_10a8cd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10a8cd0_Self, field_28, 0x28);
struct Unk_10a8cd0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10a8cd0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10a8cd0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10a8cd0_Self_28, field_48, 0x48);
struct Unk_10a8cd0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10a8cd0_Self_18, field_48, 0x48);
struct Unk_24112a8 {
    virtual ~Unk_24112a8();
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
    Unk_24112a8() {}
};
u32 Unk_1047680(u32);
void Unk_104c0e0(u64, const Unk_15bbd10_arg1&);
extern u64 Unk_24ba150;

// 0x71010a8b90
void Unk_10a8b90(void* a0, u32 a1) {
    Unk_10a8b90_Self* self = static_cast<Unk_10a8b90_Self*>(a0);
    self->field_a = a1 == 0x914;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x24) = 2;
}

// 0x71010a8bb0
void Unk_10a8bb0(void* a0, void* a1, u32 a2) {
    Unk_10a8bb0_Self* self = static_cast<Unk_10a8bb0_Self*>(a0);
    if (Unk_1047680(a2) == 0) {
        Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
    }
    self->field_44 = a2;
    self->field_42 = false;
    self->field_14 = 2;
}

// 0x71010a8c10
void Unk_10a8c10(void* a0, void* a1, u32 a2) {
    Unk_10a8c10_Self* self = static_cast<Unk_10a8c10_Self*>(a0);
    if (Unk_1047680(a2) == 0) {
        Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
    }
    self->field_c = a2;
    self->field_a = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x24) = 2;
}

// 0x71010a8cd0
void Unk_10a8cd0(void* a0) {
    Unk_10a8cd0_Self* self = static_cast<Unk_10a8cd0_Self*>(a0);
    new (self) Unk_24112a8;
    Unk_10a8cd0_Self_28* p0 = self->field_28;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10a8cd0_Self_28_48*>(&p0->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_10a8cd0_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_10a8cd0_Self_18_48*>(&p1->field_48)->vf3();
    }
    operator delete(self);
}
