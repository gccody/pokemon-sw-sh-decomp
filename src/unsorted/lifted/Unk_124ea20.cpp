// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_12515d0_Bound;
struct Unk_1251600;
struct Unk_1251620;
struct Unk_1251c90;
struct Unk_1251c90_arg1;
struct Unk_1251ca0;
struct Unk_1251ca0_arg1;
struct Unk_12520b0;
struct Unk_12520b0_arg1;
struct Unk_12520c0;
struct Unk_12520c0_arg1;
struct Unk_1252300;
struct Unk_1252300_arg1;
struct Unk_1252310;
struct Unk_1252310_arg1;
struct Unk_1252940;
struct Unk_1252940_arg1;
struct Unk_1252950;
struct Unk_1252950_arg1;
struct Unk_1252f50;
struct Unk_1252f50_arg1;
struct Unk_1252f60;
struct Unk_1252f60_arg1;
struct Unk_1252fe0;
struct Unk_1252fe0_arg1;
struct Unk_1252ff0;
struct Unk_1252ff0_arg1;
struct Unk_7a3810;
struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_124ea20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124ea20_Self_68;
struct Unk_124ea20_Self_78;
struct Unk_124ea20_Self_90;
struct Unk_124ea20_Self {
    u64 _0[0xd];
    Unk_124ea20_Self_68* field_68;
    u8 _70[0x8];
    Unk_124ea20_Self_78* field_78;
    u8 _80[0x10];
    Unk_124ea20_Self_90* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x400];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self, field_570, 0x570);
struct Unk_124ea20_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124ea20_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124ea20_Self_78, field_690, 0x690);
struct Unk_124ea20_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_124ea20_Self_90, field_5d8, 0x5d8);
struct Unk_124ea20_Self_68 {
    u64 _0[0xc];
    Unk_124ea20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124ea20_Self_68, field_60, 0x60);
struct Unk_2426780 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_124ebe0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124ebe0_Self_68;
struct Unk_124ebe0_Self_78;
struct Unk_124ebe0_Self {
    u64 _0[0xd];
    Unk_124ebe0_Self_68* field_68;
    u8 _70[0x8];
    Unk_124ebe0_Self_78* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x400];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self, field_570, 0x570);
struct Unk_124ebe0_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self_78, field_690, 0x690);
struct Unk_124ebe0_Self_68 {
    u64 _0[0xc];
    Unk_124ebe0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124ebe0_Self_68, field_60, 0x60);
struct Unk_124ed80_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124ed80_Self_68;
struct Unk_124ed80_Self_78;
struct Unk_124ed80_Self {
    u64 _0[0xd];
    Unk_124ed80_Self_68* field_68;
    u8 _70[0x8];
    Unk_124ed80_Self_78* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x400];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self, field_570, 0x570);
struct Unk_124ed80_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124ed80_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124ed80_Self_78, field_690, 0x690);
struct Unk_124ed80_Self_68 {
    u64 _0[0xc];
    Unk_124ed80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124ed80_Self_68, field_60, 0x60);
struct Unk_124ef20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_124ef20_Self_68;
struct Unk_124ef20_Self_78;
struct Unk_124ef20_Self {
    u64 _0[0xd];
    Unk_124ef20_Self_68* field_68;
    u8 _70[0x8];
    Unk_124ef20_Self_78* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x400];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self, field_570, 0x570);
struct Unk_124ef20_Self_78 {
    u64 _0[0xd1];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124ef20_Self_78, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124ef20_Self_78, field_690, 0x690);
struct Unk_124ef20_Self_68 {
    u64 _0[0xc];
    Unk_124ef20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124ef20_Self_68, field_60, 0x60);
struct Unk_1251750_Self_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0xe0];
    struct {
        u64 field_1d0;
        u64 field_1d8;
        u64 field_1e0;
        u64 field_1e8;
    };
    u8 field_1f0[0x8];
    u64 field_1f8;
    u64 field_200;
    u8 _208[0x368];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_1251750_Self_0, field_570, 0x570);
struct Unk_1251880_Self_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x38];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0xe0];
    struct {
        u64 field_1d0;
        u64 field_1d8;
        u64 field_1e0;
        u64 field_1e8;
    };
    u8 field_1f0[0x8];
    u64 field_1f8;
    u64 field_200;
    u8 _208[0x368];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_1251880_Self_0, field_570, 0x570);
void Unk_14e1a00(void*, bool);
void Unk_7a2140(void*, bool);
void Unk_79eb80(void*, u32);
void Unk_7a0940(void*, bool);
void Unk_1315270(void*, u32, u32, u32);
u32 Unk_7a21c0(void*);
void Unk_1248380(void*, u64, bool, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7a3810_call(const Unk_7a3810*, bool);
void Unk_1252ee0(void*) __attribute__((visibility("hidden")));
void Unk_1252f40_update() __attribute__((visibility("hidden")));
void Unk_1252f50_set(const Unk_1252f50*, Unk_1252f50_arg1*) __attribute__((visibility("hidden")));
void Unk_1252f60_set(const Unk_1252f60*, Unk_1252f60_arg1*) __attribute__((visibility("hidden")));
void Unk_1251ac0(void*) __attribute__((visibility("hidden")));
void Unk_1251c80_update() __attribute__((visibility("hidden")));
void Unk_1251c90_set(const Unk_1251c90*, Unk_1251c90_arg1*) __attribute__((visibility("hidden")));
void Unk_1251ca0_set(const Unk_1251ca0*, Unk_1251ca0_arg1*) __attribute__((visibility("hidden")));
void Unk_1251d70(void*) __attribute__((visibility("hidden")));
void Unk_1251f20_update() __attribute__((visibility("hidden")));
void Unk_12520b0_set(const Unk_12520b0*, Unk_12520b0_arg1*) __attribute__((visibility("hidden")));
void Unk_12520c0_set(const Unk_12520c0*, Unk_12520c0_arg1*) __attribute__((visibility("hidden")));
void Unk_12520d0(void*) __attribute__((visibility("hidden")));
void Unk_1252290_update() __attribute__((visibility("hidden")));
void Unk_1252300_set(const Unk_1252300*, Unk_1252300_arg1*) __attribute__((visibility("hidden")));
void Unk_1252310_set(const Unk_1252310*, Unk_1252310_arg1*) __attribute__((visibility("hidden")));
void Unk_1252710(void*) __attribute__((visibility("hidden")));
void Unk_12528d0_update() __attribute__((visibility("hidden")));
void Unk_1252940_set(const Unk_1252940*, Unk_1252940_arg1*) __attribute__((visibility("hidden")));
void Unk_1252950_set(const Unk_1252950*, Unk_1252950_arg1*) __attribute__((visibility("hidden")));
void Unk_eb8a30(void*, u32);
void Unk_1252f70(void*) __attribute__((visibility("hidden")));
void Unk_1252fd0_update() __attribute__((visibility("hidden")));
void Unk_1252fe0_set(const Unk_1252fe0*, Unk_1252fe0_arg1*) __attribute__((visibility("hidden")));
void Unk_1252ff0_set(const Unk_1252ff0*, Unk_1252ff0_arg1*) __attribute__((visibility("hidden")));
void Unk_124dd20(void*);
void Unk_12515d0_call(Unk_12515d0_Bound*);
void Unk_12515f0_update();
void Unk_1251600_set(const Unk_1251600*, Unk_1251600*);
void Unk_1251620_set(const Unk_1251620*, Unk_1251620*);

// 0x710124ea20
void Unk_124ea20(void* a0) {
    Unk_124ea20_Self* self = static_cast<Unk_124ea20_Self*>(a0);
    Unk_124ea20_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, false);
    Unk_14e1a00(p0->field_690, false);
    Unk_7a2140(self->field_78, true);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    Unk_124ea20_Self_90* p1 = self->field_90;
    Unk_124ea20_Self_78* p2 = self->field_78;
    void* p3 = p1->field_5d8;
    Unk_1315270(p3, 0, Unk_7a21c0(p2), 1);
    Unk_124ea20_Self_68* p4 = self->field_68;
    void* p6;
    if (p4 != nullptr) {
        Unk_124ea20_Self_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r0 = p5->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_1248380(p6, 0xa76b73bbb3de0087, 1, 0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    if (self->field_570 == 4) {
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v0 = self->field_d8;
    if (v0 != 0) {
        memset(&self->field_d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_124ea20_Self**>(self->field_f0));
    }
    *reinterpret_cast<Unk_124ea20_Self**>(self->field_f0) = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ee0));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f40_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f50_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f60_set));
    u64 v1 = self->field_158;
    self->field_570 = 2;
    if (v1 != 0) {
        memset(&self->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_124ea20_Self**>(self->field_170));
    }
    *reinterpret_cast<Unk_124ea20_Self**>(self->field_170) = self;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251ac0));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251c80_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251c90_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251ca0_set));
}

// 0x710124ebe0
void Unk_124ebe0(void* a0) {
    Unk_124ebe0_Self* self = static_cast<Unk_124ebe0_Self*>(a0);
    Unk_124ebe0_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, false);
    Unk_14e1a00(p0->field_690, false);
    Unk_7a2140(self->field_78, false);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    Unk_124ebe0_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_124ebe0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1248380(p3, 0xa76b72bbb3ddfed4, 1, 0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
    if (self->field_570 == 4) {
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v0 = self->field_d8;
    if (v0 != 0) {
        memset(&self->field_d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_124ebe0_Self**>(self->field_f0));
    }
    *reinterpret_cast<Unk_124ebe0_Self**>(self->field_f0) = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ee0));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f40_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f50_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f60_set));
    u64 v1 = self->field_158;
    self->field_570 = 2;
    if (v1 != 0) {
        memset(&self->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_124ebe0_Self**>(self->field_170));
    }
    *reinterpret_cast<Unk_124ebe0_Self**>(self->field_170) = self;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251d70));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251f20_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12520b0_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12520c0_set));
}

// 0x710124ed80
void Unk_124ed80(void* a0) {
    Unk_124ed80_Self* self = static_cast<Unk_124ed80_Self*>(a0);
    Unk_124ed80_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, false);
    Unk_14e1a00(p0->field_690, false);
    Unk_7a2140(self->field_78, false);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    Unk_124ed80_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_124ed80_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1248380(p3, 0xa76b69bbb3ddef89, 1, 0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
    if (self->field_570 == 4) {
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v0 = self->field_d8;
    if (v0 != 0) {
        memset(&self->field_d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_124ed80_Self**>(self->field_f0));
    }
    *reinterpret_cast<Unk_124ed80_Self**>(self->field_f0) = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ee0));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f40_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f50_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f60_set));
    u64 v1 = self->field_158;
    self->field_570 = 2;
    if (v1 != 0) {
        memset(&self->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_124ed80_Self**>(self->field_170));
    }
    *reinterpret_cast<Unk_124ed80_Self**>(self->field_170) = self;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12520d0));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252290_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252300_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252310_set));
}

// 0x710124ef20
void Unk_124ef20(void* a0) {
    Unk_124ef20_Self* self = static_cast<Unk_124ef20_Self*>(a0);
    Unk_124ef20_Self_78* p0 = self->field_78;
    Unk_14e1a00(p0->field_688, false);
    Unk_14e1a00(p0->field_690, false);
    Unk_7a2140(self->field_78, false);
    Unk_79eb80(self->field_78, 0);
    Unk_7a0940(self->field_78, true);
    Unk_124ef20_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_124ef20_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_2426780::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1248380(p3, 0xa767ebbbb3dae398, 1, 0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
    if (self->field_570 == 4) {
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    }
    u64 v0 = self->field_d8;
    if (v0 != 0) {
        memset(&self->field_d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_124ef20_Self**>(self->field_f0));
    }
    *reinterpret_cast<Unk_124ef20_Self**>(self->field_f0) = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ee0));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f40_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f50_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f60_set));
    u64 v1 = self->field_158;
    self->field_570 = 2;
    if (v1 != 0) {
        memset(&self->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_124ef20_Self**>(self->field_170));
    }
    *reinterpret_cast<Unk_124ef20_Self**>(self->field_170) = self;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252710));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12528d0_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252940_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252950_set));
}

// 0x7101251750
void Unk_1251750(void* a0) {
    Unk_1251750_Self_0** self = static_cast<Unk_1251750_Self_0**>(a0);
    Unk_1251750_Self_0* p0 = *self;
    Unk_eb8a30(p0->field_90, 1);
    if (p0->field_570 == 4) {
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(p0->field_78), false);
    }
    u64 v0 = p0->field_d8;
    if (v0 != 0) {
        memset(&p0->field_d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_1251750_Self_0**>(p0->field_f0));
    }
    *reinterpret_cast<Unk_1251750_Self_0**>(p0->field_f0) = p0;
    p0->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f70));
    p0->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252fd0_update));
    p0->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252fe0_set));
    p0->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ff0_set));
    u64 v1 = p0->field_1d8;
    p0->field_570 = 3;
    if (v1 != 0) {
        memset(&p0->field_1d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_1251750_Self_0**>(p0->field_1f0));
    }
    *reinterpret_cast<Unk_1251750_Self_0**>(p0->field_1f0) = p0;
    p0->field_1f8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_124dd20));
    p0->field_200 = 0;
    p0->field_1d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12515d0_call));
    p0->field_1d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12515f0_update));
    p0->field_1e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251600_set));
    p0->field_1e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251620_set));
}

// 0x7101251880
void Unk_1251880(void* a0) {
    Unk_1251880_Self_0** self = static_cast<Unk_1251880_Self_0**>(a0);
    Unk_1251880_Self_0* p0 = *self;
    Unk_eb8a30(p0->field_90, 1);
    if (p0->field_570 == 4) {
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(p0->field_78), false);
    }
    u64 v0 = p0->field_d8;
    if (v0 != 0) {
        memset(&p0->field_d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_1251880_Self_0**>(p0->field_f0));
    }
    *reinterpret_cast<Unk_1251880_Self_0**>(p0->field_f0) = p0;
    p0->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252f70));
    p0->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252fd0_update));
    p0->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252fe0_set));
    p0->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1252ff0_set));
    u64 v1 = p0->field_1d8;
    p0->field_570 = 3;
    if (v1 != 0) {
        memset(&p0->field_1d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(
            reinterpret_cast<Unk_1251880_Self_0**>(p0->field_1f0));
    }
    *reinterpret_cast<Unk_1251880_Self_0**>(p0->field_1f0) = p0;
    p0->field_1f8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_124dd20));
    p0->field_200 = 0;
    p0->field_1d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12515d0_call));
    p0->field_1d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12515f0_update));
    p0->field_1e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251600_set));
    p0->field_1e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1251620_set));
}
