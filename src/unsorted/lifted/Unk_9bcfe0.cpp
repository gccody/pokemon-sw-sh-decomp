// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_9bcfe0_Self_48;
struct Unk_9bcfe0_Self_158;
struct Unk_9bcfe0_Self_260;
struct Unk_9bcfe0_Self_268;
struct Unk_9bcfe0_Self {
    u8 _0[0x40];
    u8 field_40[0x8];
    Unk_9bcfe0_Self_48* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x60];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u8 field_150[0x8];
    Unk_9bcfe0_Self_158* field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180[0x60];
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u8 field_200[0x60];
    Unk_9bcfe0_Self_260* field_260;
    Unk_9bcfe0_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self, field_268, 0x268);
struct Unk_9bcfe0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bcfe0_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bcfe0_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bcfe0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9bcfe0_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self_268, field_48, 0x48);
struct Unk_9bcfe0_Self_260 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self_260, field_48, 0x48);
struct Unk_9bcfe0_Self_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self_158, field_48, 0x48);
struct Unk_9bcfe0_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bcfe0_Self_48, field_48, 0x48);
struct Unk_23c4e50 {
    virtual ~Unk_23c4e50();
    Unk_23c4e50() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23c4e70 {
    virtual ~Unk_23c4e70();
    Unk_23c4e70(void*);
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23c4e70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c4e70, field_10, 0x10);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71009bcfe0
Unk_9bcfe0_Self_48* Unk_9bcfe0(void* a0) {
    Unk_9bcfe0_Self* self = static_cast<Unk_9bcfe0_Self*>(a0);
    new (self) Unk_23c4e50;
    Unk_9bcfe0_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9bcfe0_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_9bcfe0_Self_260* p1 = self->field_260;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9bcfe0_Self_260_48*>(&p1->field_48)->vf3();
        self->field_260 = nullptr;
    }
    Unk_9bcfe0_Self_158* p2 = self->field_158;
    new (reinterpret_cast<u8*>(self) + 0x150) Unk_23c14c0;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_150);
        Unk_9bcfe0_Self_158* p3 = self->field_158;
        self->field_158 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9bcfe0_Self_158_48*>(&p3->field_48)->vf3();
        }
    } else {
        self->field_158 = nullptr;
    }
    u64 v0 = self->field_1e8;
    if (v0 != 0) {
        self->field_1f0 = 0;
        self->field_1f8 = 0;
        self->field_1e0 = 0;
        self->field_1e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_200);
    }
    u64 v1 = self->field_168;
    if (v1 != 0) {
        self->field_170 = 0;
        self->field_178 = 0;
        self->field_160 = 0;
        self->field_168 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_180);
    }
    Unk_9bcfe0_Self_158* p4 = self->field_158;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_9bcfe0_Self_158_48*>(&p4->field_48)->vf3();
        self->field_158 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x40) Unk_236d3d8;
    Unk_9bcfe0_Self_48* p5 = self->field_48;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_40);
        Unk_9bcfe0_Self_48* p6 = self->field_48;
        self->field_48 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_9bcfe0_Self_48_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_48 = nullptr;
    }
    u64 v2 = self->field_d8;
    if (v2 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_f0);
    }
    u64 v3 = self->field_58;
    if (v3 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_70);
    }
    Unk_9bcfe0_Self_48* p7 = self->field_48;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9bcfe0_Self_48_48*>(&p7->field_48)->vf3();
        self->field_48 = nullptr;
        return reinterpret_cast<Unk_9bcfe0_Self_48*>(r0);
    }
    return p7;
}

// 0x71009be1e0
Unk_23c4e70::Unk_23c4e70(void* a0) {
    u64* p1_ = static_cast<u64*>(a0);
    field_8 = *p1_;
    field_10 = 0;
}
