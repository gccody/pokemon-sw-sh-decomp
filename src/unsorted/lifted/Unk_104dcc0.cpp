// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba598_Object;
struct Unk_104dcc0_Self {
    u8 _0[0x50];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x110];
    bool field_168;
    u8 _169[0x2];
    bool field_16b;
    u8 _16c[0x1];
    bool field_16d;
};
PKMN_OFFSET_ASSERT(Unk_104dcc0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_104dcc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104dcc0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_104dcc0_Self, field_16b, 0x16b);
PKMN_OFFSET_ASSERT(Unk_104dcc0_Self, field_16d, 0x16d);
struct Unk_104dd50_Self_158_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104dd50_Self_158;
struct Unk_104dd50_Self {
    u8 _0[0x158];
    Unk_104dd50_Self_158* field_158;
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_104dd50_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_104dd50_Self, field_160, 0x160);
struct Unk_104dd50_Local18 {
    Unk_104dd50_Local18() {}
    Unk_104dd50_Local18(const Unk_104dd50_Local18&);
    Unk_104dd50_Self_158* field_0;
};
PKMN_OFFSET_ASSERT(Unk_104dd50_Local18, field_0, 0x0);
struct Unk_104dd50_Self_158 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_104dd50_Self_158, field_58, 0x58);
struct Unk_104df60_Self_158;
struct Unk_104df60_Self {
    u8 _0[0x158];
    Unk_104df60_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_104df60_Self, field_158, 0x158);
struct Unk_104df60_Self_158_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104df60_Self_158 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_104df60_Self_158, field_58, 0x58);
struct Unk_104e050_Self {
    u8 _0[0x168];
    u8 field_168;
    u8 _169[0x2];
    u8 field_16b;
    u8 _16c[0x1];
    u8 field_16d;
};
PKMN_OFFSET_ASSERT(Unk_104e050_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_104e050_Self, field_16b, 0x16b);
PKMN_OFFSET_ASSERT(Unk_104e050_Self, field_16d, 0x16d);
struct Unk_104e090_Self {
    u8 _0[0x168];
    u8 field_168;
    u8 _169[0x2];
    u8 field_16b;
    u8 _16c[0x1];
    u8 field_16d;
};
PKMN_OFFSET_ASSERT(Unk_104e090_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_104e090_Self, field_16b, 0x16b);
PKMN_OFFSET_ASSERT(Unk_104e090_Self, field_16d, 0x16d);
void Unk_104d7d0(void*);
Unk_104dd50_Local18 Unk_104ddb0(void*);
void Unk_104ea70(void*);
void Unk_104ebd0(void*);

// 0x710104dcc0
void Unk_104dcc0(void* a0, u32 a1) {
    Unk_104dcc0_Self* self = static_cast<Unk_104dcc0_Self*>(a0);
    Unk_104d7d0(self->field_58);
    self->field_50 = 0;
    if (a1 & 1) {
        self->field_168 = false;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x169) = 0;
    self->field_16b = false;
    self->field_16d = false;
}

// 0x710104dd50
void Unk_104dd50(Unk_24ba598_Object* a0) {
    Unk_104dd50_Self* self = reinterpret_cast<Unk_104dd50_Self*>(a0);
    if (self->field_158 != nullptr) {
        return;
    }
    Unk_104dd50_Local18 l0 = Unk_104ddb0(self->field_160);
    Unk_104dd50_Self_158* p0 = self->field_158;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_104dd50_Self_158_58*>(&p0->field_58)->vf3();
        self->field_158 = nullptr;
    }
    Unk_104dd50_Self_158* p1 = l0.field_0;
    self->field_158 = p1;
    Unk_104ea70(p1);
}

// 0x710104df60
void Unk_104df60(void* a0) {
    Unk_104df60_Self* self = static_cast<Unk_104df60_Self*>(a0);
    Unk_104df60_Self_158* p0 = self->field_158;
    if (p0 == nullptr) {
        return;
    }
    Unk_104ebd0(p0);
    Unk_104df60_Self_158* p1 = self->field_158;
    self->field_158 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_104df60_Self_158_58*>(&p1->field_58)->vf3();
}

// 0x710104e050
void Unk_104e050(void* a0) {
    Unk_104e050_Self* self = static_cast<Unk_104e050_Self*>(a0);
    u8 v0 = self->field_168;
    u8 v1 = self->field_16d;
    s32 v2 = v0 & 0xfe;
    self->field_168 = v2;
    if (v2 == 0 && v1 != 0) {
        self->field_16b = 1;
    }
    self->field_16d = 0;
}

// 0x710104e090
void Unk_104e090(void* a0) {
    Unk_104e090_Self* self = static_cast<Unk_104e090_Self*>(a0);
    u8 v0 = self->field_168;
    u8 v1 = self->field_16d;
    s32 v2 = v0 & -3;
    self->field_168 = v2;
    if (v2 == 0 && v1 != 0) {
        self->field_16b = 1;
    }
    self->field_16d = 0;
}
