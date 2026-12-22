// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ddf700_Self_58;
struct Unk_ddf700_Self_68;
struct Unk_ddf700_Self_a0;
struct Unk_ddf700_Self_b0;
struct Unk_ddf700_Self_e0;
struct Unk_ddf700_Self_f0_0;
struct Unk_ddf700_Self {
    u8 _0[0x58];
    Unk_ddf700_Self_58* field_58;
    u8 _60[0x8];
    Unk_ddf700_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x20];
    Unk_ddf700_Self_a0* field_a0;
    u8 _a8[0x8];
    Unk_ddf700_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x20];
    Unk_ddf700_Self_e0* field_e0;
    u8 _e8[0x8];
    Unk_ddf700_Self_f0_0** field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ddf700_Self, field_100, 0x100);
struct Unk_ddf700_Self_f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddf700_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ddf700_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddf700_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddf700_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddf700_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ddf700_Self_f0_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddf700_Self_f0_0, field_48, 0x48);
struct Unk_ddf700_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddf700_Self_68, field_48, 0x48);
struct Unk_ddf700_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddf700_Self_58, field_48, 0x48);
struct Unk_23f0a88_0 {
    virtual ~Unk_23f0a88_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f0a88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0a88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f0a88 : Unk_23f0a88_0, Unk_23f0a88_48, Unk_23f0a88_50 {
    ~Unk_23f0a88();
    Unk_23f0a88() {}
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

// 0x7100ddf700
Unk_ddf700_Self_58* Unk_ddf700(void* a0) {
    Unk_ddf700_Self* self = static_cast<Unk_ddf700_Self*>(a0);
    u64 v0 = self->field_f8;
    new (self) Unk_23f0a88;
    if (v0 != 0) {
        Unk_ddf700_Self_f0_0** p0 = self->field_f0;
        Unk_ddf700_Self_f0_0** p1 = p0;
        u64 v1 = v0;
        do {
            u64 v2 = v1 - 1;
            if (*p1 != nullptr) {
                reinterpret_cast<Unk_ddf700_Self_f0_0_48*>(&(*p1)->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_100;
    if (v3 != 0) {
        void* p2 = self->field_f0;
        self->field_b0->vf3(p2, v3 << 3, 8);
    }
    Unk_ddf700_Self_e0* p3 = self->field_e0;
    if (static_cast<void*>(reinterpret_cast<Unk_ddf700_Self_e0*>(self->field_c0)) != p3) {
        if (p3 != nullptr) {
            p3->vf5();
        }
    } else {
        p3->vf4();
    }
    Unk_ddf700_Self_a0* p4 = self->field_a0;
    if (static_cast<void*>(reinterpret_cast<Unk_ddf700_Self_a0*>(self->field_80)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_ddf700_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ddf700_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_ddf700_Self_58* p6 = self->field_58;
    new (self) Unk_239a418;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ddf700_Self_58_48*>(&p6->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ddf700_Self_58*>(r0);
    }
    return p6;
}
