// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_107a5c0_Self_18;
struct Unk_107a5c0_Self {
    u8 _0[0x18];
    Unk_107a5c0_Self_18* field_18;
    u8 _20[0x18];
    u8 field_38;
    u8 _39[0x7];
    u8 field_40;
    u8 _41[0xb];
    u8 field_4c;
    u8 _4d[0x7];
    u8 field_54;
    u8 _55[0xb];
    u8 field_60;
    u8 _61[0x7];
    u8 field_68;
    u8 _69[0xb];
    u8 field_74;
    u8 _75[0x7];
    u8 field_7c;
    u8 _7d[0xb];
    u8 field_88;
    u8 _89[0x7];
    u8 field_90;
    u8 _91[0xb];
    u8 field_9c;
    u8 _9d[0x7];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self, field_a4, 0xa4);
struct Unk_107a5c0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_107a5c0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107a5c0_Self_18, field_48, 0x48);
struct Unk_240cf68 {
    virtual ~Unk_240cf68();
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
    Unk_240cf68() {}
};

// 0x710107a5c0
Unk_107a5c0_Self_18* Unk_107a5c0(void* a0) {
    Unk_107a5c0_Self* self = static_cast<Unk_107a5c0_Self*>(a0);
    new (self) Unk_240cf68;
    if (self->field_9c != 0) {
        if (self->field_a4 != 0) {
            self->field_a4 = 0;
        }
        self->field_9c = 0;
    }
    if (self->field_88 != 0) {
        if (self->field_90 != 0) {
            self->field_90 = 0;
        }
        self->field_88 = 0;
    }
    if (self->field_74 != 0) {
        if (self->field_7c != 0) {
            self->field_7c = 0;
        }
        self->field_74 = 0;
    }
    if (self->field_60 != 0) {
        if (self->field_68 != 0) {
            self->field_68 = 0;
        }
        self->field_60 = 0;
    }
    if (self->field_4c != 0) {
        if (self->field_54 != 0) {
            self->field_54 = 0;
        }
        self->field_4c = 0;
    }
    if (self->field_38 != 0) {
        if (self->field_40 != 0) {
            self->field_40 = 0;
        }
        self->field_38 = 0;
    }
    Unk_107a5c0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_107a5c0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_107a5c0_Self_18*>(r0);
    }
    return p0;
}
