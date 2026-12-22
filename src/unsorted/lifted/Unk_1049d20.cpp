// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1049d20_Self_50;
struct Unk_1049d20_Self_58;
struct Unk_1049d20_Self_60;
struct Unk_1049d20_Self_68;
struct Unk_1049d20_Self {
    u8 _0[0x50];
    Unk_1049d20_Self_50* field_50;
    Unk_1049d20_Self_58* field_58;
    Unk_1049d20_Self_60* field_60;
    Unk_1049d20_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1049d20_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1049d20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1049d20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1049d20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1049d20_Self, field_78, 0x78);
struct Unk_1049d20_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1049d20_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1049d20_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1049d20_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1049d20_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049d20_Self_68, field_48, 0x48);
struct Unk_1049d20_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049d20_Self_60, field_48, 0x48);
struct Unk_1049d20_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049d20_Self_58, field_48, 0x48);
struct Unk_1049d20_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049d20_Self_50, field_48, 0x48);
struct Unk_240b028_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_240b028_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240b028 : Unk_240b028_0, Unk_240b028_48 {
    void vf0();
    Unk_240b028() {}
};
struct Unk_1049dc0_Self_50;
struct Unk_1049dc0_Self_58;
struct Unk_1049dc0_Self_60;
struct Unk_1049dc0_Self_68;
struct Unk_1049dc0_Self {
    u8 _0[0x50];
    Unk_1049dc0_Self_50* field_50;
    Unk_1049dc0_Self_58* field_58;
    Unk_1049dc0_Self_60* field_60;
    Unk_1049dc0_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self, field_78, 0x78);
struct Unk_1049dc0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1049dc0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1049dc0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1049dc0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1049dc0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self_68, field_48, 0x48);
struct Unk_1049dc0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self_60, field_48, 0x48);
struct Unk_1049dc0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self_58, field_48, 0x48);
struct Unk_1049dc0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1049dc0_Self_50, field_48, 0x48);

// 0x7101049d20
Unk_1049d20_Self_50* Unk_1049d20(void* a0) {
    Unk_1049d20_Self* self = static_cast<Unk_1049d20_Self*>(a0);
    new (self) Unk_240b028;
    if (self->field_78 != 0) {
        self->field_78 = 0;
    }
    Unk_1049d20_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1049d20_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1049d20_Self_60* p1 = self->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1049d20_Self_60_48*>(&p1->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_1049d20_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1049d20_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_1049d20_Self_50* p3 = self->field_50;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1049d20_Self_50_48*>(&p3->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_1049d20_Self_50*>(r0);
    }
    return p3;
}

// 0x7101049dc0
Unk_1049dc0_Self_50* Unk_1049dc0(void* a0) {
    Unk_1049dc0_Self* self = static_cast<Unk_1049dc0_Self*>(a0);
    new (self) Unk_240b028;
    if (self->field_78 != 0) {
        self->field_78 = 0;
    }
    Unk_1049dc0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1049dc0_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1049dc0_Self_60* p1 = self->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1049dc0_Self_60_48*>(&p1->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_1049dc0_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1049dc0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_1049dc0_Self_50* p3 = self->field_50;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1049dc0_Self_50_48*>(&p3->field_48)->vf3();
        self->field_50 = nullptr;
        return reinterpret_cast<Unk_1049dc0_Self_50*>(r0);
    }
    return p3;
}
