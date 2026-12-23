// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_7c2da0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_d67810_S1 {
    virtual void vf0();
};
struct Unk_d67810_S2;
struct Unk_d67810_S0 {
    u64 _0[0x1];
    Unk_d67810_S1* field_8;
    Unk_d67810_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67810_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67810_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67810_S0, field_20, 0x20);
struct Unk_d67810_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d67810_Local78 {
    u64 field_0;
    u8 field_8[0x20];
    u8 field_28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d67810_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d67810_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_Local78, field_28, 0x28);
struct Unk_d67810_Self {
    u64 _0[0x27];
    struct {
        u8 field_138;
        u8 _139[0x7];
        u64 field_140;
        void* field_148;
        u8 _150[0x20];
    };
    struct {
        u8 field_170;
        u8 _171[0x7];
        u64 field_178;
        void* field_180;
        u8 _188[0x20];
    };
    struct {
        u8 field_1a8;
        u8 _1a9[0x7];
        u64 field_1b0;
        void* field_1b8;
        u8 _1c0[0x20];
    };
    struct {
        u8 field_1e0;
        u8 _1e1[0x7];
        u64 field_1e8;
        void* field_1f0;
        u8 _1f8[0x20];
    };
    struct {
        u8 field_218;
        u8 _219[0x7];
        u64 field_220;
        void* field_228;
        u8 _230[0x20];
    };
    struct {
        u8 field_250;
        u8 _251[0x7];
        u64 field_258;
        void* field_260;
        u8 _268[0x20];
    };
    struct {
        u8 field_288;
        u8 _289[0x7];
        u64 field_290;
        void* field_298;
        u8 _2a0[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_d67810_Self, field_298, 0x298);
struct Unk_d67810_S4 {
    virtual void vf0();
};
struct Unk_d67810_S5;
struct Unk_d67810_S3 {
    u64 _0[0x1];
    Unk_d67810_S4* field_8;
    Unk_d67810_S5* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67810_S3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_S3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67810_S3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67810_S3, field_20, 0x20);
struct Unk_d67810_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d67810_S7 {
    virtual void vf0();
};
struct Unk_d67810_S8;
struct Unk_d67810_S6 {
    u64 _0[0x1];
    Unk_d67810_S7* field_8;
    Unk_d67810_S8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67810_S6, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_S6, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67810_S6, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67810_S6, field_20, 0x20);
struct Unk_d67810_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d67810_S10 {
    virtual void vf0();
};
struct Unk_d67810_S11;
struct Unk_d67810_S9 {
    u64 _0[0x1];
    Unk_d67810_S10* field_8;
    Unk_d67810_S11* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67810_S9, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_S9, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67810_S9, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67810_S9, field_20, 0x20);
struct Unk_d67810_S11 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d67810_S13 {
    virtual void vf0();
};
struct Unk_d67810_S14;
struct Unk_d67810_S12 {
    u64 _0[0x1];
    Unk_d67810_S13* field_8;
    Unk_d67810_S14* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67810_S12, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_S12, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67810_S12, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67810_S12, field_20, 0x20);
struct Unk_d67810_S14 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d67810_S16 {
    virtual void vf0();
};
struct Unk_d67810_S17;
struct Unk_d67810_S15 {
    u64 _0[0x1];
    Unk_d67810_S16* field_8;
    Unk_d67810_S17* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67810_S15, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_S15, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67810_S15, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67810_S15, field_20, 0x20);
struct Unk_d67810_S17 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d67810_S19 {
    virtual void vf0();
};
struct Unk_d67810_S20;
struct Unk_d67810_S18 {
    u64 _0[0x1];
    Unk_d67810_S19* field_8;
    Unk_d67810_S20* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d67810_S18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d67810_S18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d67810_S18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d67810_S18, field_20, 0x20);
struct Unk_d67810_S20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_7c2da0_set(Unk_7c2da0*);
extern void* Unk_27e06c0;

// 0x7100d67810
void Unk_d67810(Unk_d67810_Self* a0, u64 a1) {
    Unk_d67810_Local78 l0;
    void* p0 = l0.field_28;
    if (a0->field_140 != 0 && a0->field_148 == reinterpret_cast<void*>(a1)) {
        u8 v0 = a0->field_138;
        if (static_cast<u64>(v0) >= 7) {
            abort();
        }
        Unk_d67810_S0* p1 =
            reinterpret_cast<Unk_d67810_S0*>(static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v0);
        p1->field_8->vf0();
        p1->field_8 = nullptr;
        p1->field_10->vf3(p1->field_18, p1->field_20, 8);
        memset(reinterpret_cast<u8*>(p1) + 0x10, 0, 0x18);
        l0.field_0 = 0;
        memset(l0.field_8, 0, 0x30);
        Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
        *reinterpret_cast<Unk_Block<0x38>*>(&a0->field_138) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    }
    if (a0->field_178 != 0 && a0->field_180 == reinterpret_cast<void*>(a1)) {
        u8 v1 = a0->field_170;
        Unk_d67810_S3* p2;
        if (static_cast<u64>(v1) <= 6) {
            p2 = reinterpret_cast<Unk_d67810_S3*>(static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v1);
            p2->field_8->vf0();
        } else {
            abort();
        }
        p2->field_8 = nullptr;
        p2->field_10->vf3(p2->field_18, p2->field_20, 8);
        memset(reinterpret_cast<u8*>(p2) + 0x10, 0, 0x18);
        l0.field_0 = 0;
        memset(l0.field_8, 0, 0x30);
        Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
        *reinterpret_cast<Unk_Block<0x38>*>(&a0->field_170) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    }
    if (a0->field_1b0 != 0 && a0->field_1b8 == reinterpret_cast<void*>(a1)) {
        u8 v2 = a0->field_1a8;
        Unk_d67810_S6* p3;
        if (static_cast<u64>(v2) <= 6) {
            p3 = reinterpret_cast<Unk_d67810_S6*>(static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v2);
            p3->field_8->vf0();
        } else {
            abort();
        }
        p3->field_8 = nullptr;
        p3->field_10->vf3(p3->field_18, p3->field_20, 8);
        memset(reinterpret_cast<u8*>(p3) + 0x10, 0, 0x18);
        l0.field_0 = 0;
        memset(l0.field_8, 0, 0x30);
        Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
        *reinterpret_cast<Unk_Block<0x38>*>(&a0->field_1a8) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    }
    if (a0->field_1e8 != 0 && a0->field_1f0 == reinterpret_cast<void*>(a1)) {
        u8 v3 = a0->field_1e0;
        Unk_d67810_S9* p4;
        if (static_cast<u64>(v3) <= 6) {
            p4 = reinterpret_cast<Unk_d67810_S9*>(static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v3);
            p4->field_8->vf0();
        } else {
            abort();
        }
        p4->field_8 = nullptr;
        p4->field_10->vf3(p4->field_18, p4->field_20, 8);
        memset(reinterpret_cast<u8*>(p4) + 0x10, 0, 0x18);
        l0.field_0 = 0;
        memset(l0.field_8, 0, 0x30);
        Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
        *reinterpret_cast<Unk_Block<0x38>*>(&a0->field_1e0) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    }
    if (a0->field_220 != 0 && a0->field_228 == reinterpret_cast<void*>(a1)) {
        u8 v4 = a0->field_218;
        Unk_d67810_S12* p5;
        if (static_cast<u64>(v4) <= 6) {
            p5 =
                reinterpret_cast<Unk_d67810_S12*>(static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v4);
            p5->field_8->vf0();
        } else {
            abort();
        }
        p5->field_8 = nullptr;
        p5->field_10->vf3(p5->field_18, p5->field_20, 8);
        memset(reinterpret_cast<u8*>(p5) + 0x10, 0, 0x18);
        l0.field_0 = 0;
        memset(l0.field_8, 0, 0x30);
        Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
        *reinterpret_cast<Unk_Block<0x38>*>(&a0->field_218) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    }
    if (a0->field_258 != 0 && a0->field_260 == reinterpret_cast<void*>(a1)) {
        u8 v5 = a0->field_250;
        Unk_d67810_S15* p6;
        if (static_cast<u64>(v5) <= 6) {
            p6 =
                reinterpret_cast<Unk_d67810_S15*>(static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v5);
            p6->field_8->vf0();
        } else {
            abort();
        }
        p6->field_8 = nullptr;
        p6->field_10->vf3(p6->field_18, p6->field_20, 8);
        memset(reinterpret_cast<u8*>(p6) + 0x10, 0, 0x18);
        l0.field_0 = 0;
        memset(l0.field_8, 0, 0x30);
        Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
        *reinterpret_cast<Unk_Block<0x38>*>(&a0->field_250) =
            *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    }
    if (a0->field_290 == 0) {
        return;
    }
    if (a0->field_298 != reinterpret_cast<void*>(a1)) {
        return;
    }
    u8 v6 = a0->field_288;
    Unk_d67810_S18* p7;
    if (static_cast<u64>(v6) <= 6) {
        p7 = reinterpret_cast<Unk_d67810_S18*>(static_cast<Unk_Stride<0x20>*>(Unk_27e06c0) + v6);
        p7->field_8->vf0();
    } else {
        abort();
    }
    p7->field_8 = nullptr;
    p7->field_10->vf3(p7->field_18, p7->field_20, 8);
    memset(reinterpret_cast<u8*>(p7) + 0x10, 0, 0x18);
    l0.field_0 = 0;
    memset(l0.field_8, 0, 0x30);
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    *reinterpret_cast<Unk_Block<0x38>*>(&a0->field_288) = *reinterpret_cast<Unk_Block<0x38>*>(&l0);
}
