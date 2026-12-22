// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ff7970_Self_58;
struct Unk_ff7970_Self_60;
struct Unk_ff7970_Self_68;
struct Unk_ff7970_Self_70;
struct Unk_ff7970_Self_78;
struct Unk_ff7970_Self {
    u8 _0[0x58];
    Unk_ff7970_Self_58* field_58;
    Unk_ff7970_Self_60* field_60;
    Unk_ff7970_Self_68* field_68;
    Unk_ff7970_Self_70* field_70;
    Unk_ff7970_Self_78* field_78;
    u8 _80[0x70];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u8 field_190[0x90];
    u64 field_220;
    u64 field_228;
    u64 field_230;
    u64 field_238;
    u8 field_240[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ff7970_Self, field_240, 0x240);
struct Unk_ff7970_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff7970_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff7970_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_78, field_48, 0x48);
struct Unk_ff7970_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_70, field_48, 0x48);
struct Unk_ff7970_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_68, field_48, 0x48);
struct Unk_ff7970_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_60, field_48, 0x48);
struct Unk_ff7970_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff7970_Self_58, field_48, 0x48);
struct Unk_2406590_0 {
    virtual ~Unk_2406590_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2406590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2406590_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2406590 : Unk_2406590_0, Unk_2406590_48, Unk_2406590_50 {
    ~Unk_2406590();
    Unk_2406590() {}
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
struct Unk_ff7bf0_Self_0 {
    u8 _0[0x218];
    u8 field_218;
    u8 _219[0x3];
    u32 field_21c;
};
PKMN_OFFSET_ASSERT(Unk_ff7bf0_Self_0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ff7bf0_Self_0, field_21c, 0x21c);

// 0x7100ff7970
Unk_ff7970_Self_58* Unk_ff7970(void* a0) {
    Unk_ff7970_Self* self = static_cast<Unk_ff7970_Self*>(a0);
    new (self) Unk_2406590;
    u64 v0 = self->field_228;
    if (v0 != 0) {
        self->field_238 = 0;
        self->field_230 = 0;
        self->field_228 = 0;
        self->field_220 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_240);
    }
    u64 v1 = self->field_178;
    if (v1 != 0) {
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_170 = 0;
        self->field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_190);
    }
    u64 v2 = self->field_f8;
    if (v2 != 0) {
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_110);
    }
    Unk_ff7970_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_ff7970_Self_70* p1 = self->field_70;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_70_48*>(&p1->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_ff7970_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ff7970_Self_60* p3 = self->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ff7970_Self_60_48*>(&p3->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_ff7970_Self_58* p4 = self->field_58;
    new (self) Unk_239a418;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ff7970_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ff7970_Self_58*>(r0);
    }
    return p4;
}

// 0x7100ff7bf0
void Unk_ff7bf0(void* a0, void* a1) {
    Unk_ff7bf0_Self_0** self = static_cast<Unk_ff7bf0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_ff7bf0_Self_0* p0 = *self;
    u32 v1;
    if (v0 == 0) {
        v1 = 4;
    } else {
        if (v0 != 1) {
            return;
        }
        v1 = 7;
    }
    p0->field_21c = v1;
    p0->field_218 = 1;
}
