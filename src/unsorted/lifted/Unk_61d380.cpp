// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_61d380_Local150_8;
struct Unk_60fdb0_Item {
    Unk_60fdb0_Item(void*, u32, u32);
    Unk_60fdb0_Item() {}
    u64 _0[0x1];
    Unk_61d380_Local150_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_b0, 0xb0);
struct Unk_61d380_Self;
struct Unk_61d380_Local150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_61d380_Self* vf3();
};
struct Unk_61d380_Arg2 {
    u64 _0[0x2e];
    u8 field_170[0x8];
    u64 field_178;
    u8 _180[0x100];
    u8 field_280[0x8];
    u64 field_288;
    u8 _290[0x100];
    u8 field_390[0x8];
    u64 field_398;
};
PKMN_OFFSET_ASSERT(Unk_61d380_Arg2, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61d380_Arg2, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_61d380_Arg2, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_61d380_Arg2, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_61d380_Arg2, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_61d380_Arg2, field_398, 0x398);
struct Unk_61d380_Self {
    u64 _0[0x1a];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_61d380_Self, field_d0, 0xd0);
struct Unk_61d380_Local150_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61d380_Local150_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_239c738 {
    void Unk_6105d0(const Unk_60fdb0_Item&);
};
inline void Unk_6105d0(void* a0, void* a1) {
    static_cast<Unk_239c738*>(a0)->Unk_6105d0(*static_cast<const Unk_60fdb0_Item*>(a1));
}
void Unk_60feb0(void*, u32);

// 0x710061d380
Unk_61d380_Self* Unk_61d380(Unk_61d380_Self* a0, void* a1, Unk_61d380_Arg2* a2) {
    Unk_60fdb0_Item l0;
    Unk_61d380_Self* p5;
    if (a2->field_178 != 0) {
        new (&l0) Unk_60fdb0_Item(a2->field_170, 0, 1);
        Unk_6105d0(a1, &l0);
        new (&l0) Unk_236d1b8;
        Unk_61d380_Local150_8* p0 = l0.field_8;
        if (p0 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), &l0);
            Unk_61d380_Local150_8* p1 = l0.field_8;
            l0.field_8 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_61d380_Local150_8_48*>(&p1->field_48)->vf3();
            }
        } else {
            l0.field_8 = nullptr;
        }
        u64 v0 = l0.field_98;
        if (v0 != 0) {
            void* p2 = l0.field_b0;
            memset(l0.field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p2);
        }
        u64 v1 = l0.field_18;
        if (v1 != 0) {
            void* p3 = l0.field_30;
            memset(l0.field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p3);
        }
        Unk_61d380_Local150_8* p4 = l0.field_8;
        if (p4 != nullptr) {
            Unk_61d380_Self* r0 = reinterpret_cast<Unk_61d380_Local150_8_48*>(&p4->field_48)->vf3();
            l0.field_8 = nullptr;
            p5 = r0;
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = a0;
    }
    Unk_61d380_Self* p11;
    if (a2->field_288 != 0) {
        new (&l0) Unk_60fdb0_Item(a2->field_280, 0, 8);
        Unk_6105d0(a1, &l0);
        new (&l0) Unk_236d1b8;
        Unk_61d380_Local150_8* p6 = l0.field_8;
        if (p6 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), &l0);
            Unk_61d380_Local150_8* p7 = l0.field_8;
            l0.field_8 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_61d380_Local150_8_48*>(&p7->field_48)->vf3();
            }
        } else {
            l0.field_8 = nullptr;
        }
        u64 v2 = l0.field_98;
        if (v2 != 0) {
            void* p8 = l0.field_b0;
            memset(l0.field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(p8);
        }
        u64 v3 = l0.field_18;
        if (v3 != 0) {
            void* p9 = l0.field_30;
            memset(l0.field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p9);
        }
        Unk_61d380_Local150_8* p10 = l0.field_8;
        if (p10 != nullptr) {
            Unk_61d380_Self* r1 =
                reinterpret_cast<Unk_61d380_Local150_8_48*>(&p10->field_48)->vf3();
            l0.field_8 = nullptr;
            p11 = r1;
        } else {
            p11 = nullptr;
        }
    } else {
        p11 = p5;
    }
    if (a2->field_398 == 0) {
        return p11;
    }
    if (a0->field_d0 != 0) {
        new (&l0) Unk_60fdb0_Item(a2->field_390, 0, 0x10);
    } else {
        Unk_60feb0(&l0, 0x10);
    }
    Unk_6105d0(a1, &l0);
    new (&l0) Unk_236d1b8;
    Unk_61d380_Local150_8* p12 = l0.field_8;
    if (p12 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), &l0);
        Unk_61d380_Local150_8* p13 = l0.field_8;
        l0.field_8 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_61d380_Local150_8_48*>(&p13->field_48)->vf3();
        }
    } else {
        l0.field_8 = nullptr;
    }
    u64 v4 = l0.field_98;
    if (v4 != 0) {
        void* p14 = l0.field_b0;
        memset(l0.field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v4)(p14);
    }
    u64 v5 = l0.field_18;
    if (v5 != 0) {
        void* p15 = l0.field_30;
        memset(l0.field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v5)(p15);
    }
    Unk_61d380_Local150_8* p16 = l0.field_8;
    if (p16 == nullptr) {
        return nullptr;
    }
    u64 r2 =
        reinterpret_cast<u64>(reinterpret_cast<Unk_61d380_Local150_8_48*>(&p16->field_48)->vf3());
    l0.field_8 = nullptr;
    return reinterpret_cast<Unk_61d380_Self*>(r2);
}
