// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f9e9e0_Return {
    Unk_f9e9e0_Return() {}
    Unk_f9e9e0_Return(const Unk_f9e9e0_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_f9e9e0_Return, field_0, 0x0);
struct Unk_f9e9e0_Self {
    u8 _0[0x10];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f9e9e0_Self, field_10, 0x10);
struct Unk_f9ea00_Self {
    u64 field_0;
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
    u8 _11[0xb];
    u8 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9ea00_Self, field_1c, 0x1c);
struct Unk_f9f300_Self_58;
struct Unk_f9f300_Self_68;
struct Unk_f9f300_Self_370;
struct Unk_f9f300_Self {
    u8 _0[0x58];
    Unk_f9f300_Self_58* field_58;
    u8 _60[0x8];
    Unk_f9f300_Self_68* field_68;
    u8 _70[0xb0];
    u8 field_120;
    u8 _121[0x1f];
    u8 field_140;
    u8 _141[0x7];
    u8 field_148;
    u8 _149[0xf];
    u8 field_158;
    u8 _159[0x23];
    u8 field_17c;
    u8 _17d[0x13];
    u8 field_190;
    u8 _191[0x2f];
    u8 field_1c0;
    u8 _1c1[0x7];
    u8 field_1c8;
    u8 _1c9[0x47];
    u8 field_210;
    u8 _211[0xaf];
    u8 field_2c0;
    u8 _2c1[0x4f];
    u8 field_310;
    u8 _311[0x5f];
    Unk_f9f300_Self_370* field_370;
    u8 _378[0x20];
    u8 field_398;
    u8 _399[0xb];
    u8 field_3a4;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_f9f300_Self, field_3a4, 0x3a4);
struct Unk_f9f300_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9f300_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9f300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f9f300_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_370, field_48, 0x48);
struct Unk_f9f300_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_68, field_48, 0x48);
struct Unk_f9f300_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9f300_Self_58, field_48, 0x48);
struct Unk_2401e68_0 {
    virtual ~Unk_2401e68_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2401e68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2401e68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2401e68 : Unk_2401e68_0, Unk_2401e68_48, Unk_2401e68_50 {
    ~Unk_2401e68();
    Unk_2401e68() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};

// 0x7100f9e9e0
Unk_f9e9e0_Return Unk_f9e9e0(void* a0) {
    Unk_f9e9e0_Self* self = static_cast<Unk_f9e9e0_Self*>(a0);
    Unk_f9e9e0_Return result;
    result.field_0 = false;
    if (self->field_10 == 0) {
        return result;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14);
    result.field_0 = true;
    return result;
}

// 0x7100f9ea00
void Unk_f9ea00(void* a0, u32 a1, u32 a2) {
    Unk_f9ea00_Self* self = static_cast<Unk_f9ea00_Self*>(a0);
    self->field_8 = true;
    self->field_c = a1;
    if (self->field_1c != 0) {
        self->field_1c = 0;
    }
    if (!(a2 & 1)) {
        return;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8);
    self->field_8 = false;
    self->field_0 = v0;
    if (self->field_10 == 0) {
        return;
    }
    self->field_10 = 0;
}

// 0x7100f9f300
Unk_f9f300_Self_58* Unk_f9f300(void* a0) {
    Unk_f9f300_Self* self = static_cast<Unk_f9f300_Self*>(a0);
    new (self) Unk_2401e68;
    if (self->field_3a4 != 0) {
        self->field_3a4 = 0;
    }
    if (self->field_398 != 0) {
        self->field_398 = 0;
    }
    Unk_f9f300_Self_370* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f9f300_Self_370_48*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    if (self->field_120 != 0) {
        if (self->field_310 != 0) {
            self->field_310 = 0;
        }
        if (self->field_2c0 != 0) {
            self->field_2c0 = 0;
        }
        if (self->field_210 != 0) {
            self->field_210 = 0;
        }
        if (self->field_1c0 != 0) {
            if (self->field_1c8 != 0) {
                self->field_1c8 = 0;
            }
            self->field_1c0 = 0;
        }
        if (self->field_190 != 0) {
            self->field_190 = 0;
        }
        if (self->field_17c != 0) {
            self->field_17c = 0;
        }
        if (self->field_158 != 0) {
            self->field_158 = 0;
        }
        if (self->field_148 != 0) {
            self->field_148 = 0;
        }
        if (self->field_140 != 0) {
            self->field_140 = 0;
        }
        self->field_120 = 0;
    }
    Unk_f9f300_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f9f300_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_f9f300_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_f9f300_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_f9f300_Self_58*>(r0);
    }
    return p2;
}
