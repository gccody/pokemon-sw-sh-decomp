// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_2421900_Base : Unk_2399bf0 {
    void vf0();
    Unk_2421900_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2421900_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2421900_Base, field_78, 0x78);
struct Unk_11e2f30_Self_330;
struct Unk_11e2f30_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_11e2f30_Self_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e2f30_Self_330, field_48, 0x48);
struct Unk_11ea970_Self {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    struct {
        u64 field_200;
        u64 field_208;
        u64 field_210;
        u64 field_218;
    };
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11ea970_Self, field_220, 0x220);
struct Unk_11ecce0_Self {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x60];
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u8 field_220[0x60];
    struct {
        u64 field_280;
        u64 field_288;
        u64 field_290;
        u64 field_298;
    };
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_11ecce0_Self, field_2a0, 0x2a0);
extern "C" void* memcpy(void*, const void*, unsigned long);
u64 Unk_11cdcf0(void*);
void Unk_11ebee0_update() __attribute__((visibility("hidden")));
void Unk_11ebef0_update() __attribute__((visibility("hidden")));
void Unk_11ebf00_update() __attribute__((visibility("hidden")));
void Unk_11ebf10_update() __attribute__((visibility("hidden")));
void Unk_11ee4e0_update() __attribute__((visibility("hidden")));
void Unk_11ee4f0_update() __attribute__((visibility("hidden")));
void Unk_11ee500_update() __attribute__((visibility("hidden")));
void Unk_11ee510_update() __attribute__((visibility("hidden")));
inline Unk_2421900_Base::Unk_2421900_Base() : Unk_2399bf0(5) {
    field_78 = 0;
    field_75 = 1;
}

// 0x71011ea970
u64 Unk_11ea970(Unk_11ea970_Self* a0) {
    u64 r0 = Unk_11cdcf0(a0);
    u64 v0 = a0->field_88;
    u64 v1;
    if (v0 != 0) {
        void* p0 = a0->field_a0;
        memset(&a0->field_80, 0, 0x20);
        u64 r1 = reinterpret_cast<u64 (*)(void*)>(v0)(p0);
        v1 = r1;
    } else {
        v1 = r0;
    }
    u64 v2 = a0->field_108;
    a0->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    a0->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    a0->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    a0->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
    u64 v3;
    if (v2 != 0) {
        void* p1 = a0->field_120;
        memset(&a0->field_100, 0, 0x20);
        u64 r2 = reinterpret_cast<u64 (*)(void*)>(v2)(p1);
        v3 = r2;
    } else {
        v3 = v1;
    }
    u64 v4 = a0->field_188;
    a0->field_100 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    a0->field_108 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    a0->field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    a0->field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
    u64 v5;
    if (v4 != 0) {
        void* p2 = a0->field_1a0;
        memset(&a0->field_180, 0, 0x20);
        u64 r3 = reinterpret_cast<u64 (*)(void*)>(v4)(p2);
        v5 = r3;
    } else {
        v5 = v3;
    }
    u64 v6 = a0->field_208;
    a0->field_180 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    a0->field_188 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    a0->field_190 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    a0->field_198 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
    u64 v7;
    if (v6 != 0) {
        void* p3 = a0->field_220;
        memset(&a0->field_200, 0, 0x20);
        u64 r4 = reinterpret_cast<u64 (*)(void*)>(v6)(p3);
        v7 = r4;
    } else {
        v7 = v5;
    }
    a0->field_200 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebee0_update));
    a0->field_208 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebef0_update));
    a0->field_210 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf00_update));
    a0->field_218 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ebf10_update));
    return v7;
}

// 0x71011ecce0
u64 Unk_11ecce0(Unk_11ecce0_Self* a0) {
    u64 r0 = Unk_11cdcf0(a0);
    u64 v0 = a0->field_88;
    u64 v1;
    if (v0 != 0) {
        void* p0 = a0->field_a0;
        memset(&a0->field_80, 0, 0x20);
        u64 r1 = reinterpret_cast<u64 (*)(void*)>(v0)(p0);
        v1 = r1;
    } else {
        v1 = r0;
    }
    u64 v2 = a0->field_108;
    a0->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    a0->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    a0->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    a0->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    u64 v3;
    if (v2 != 0) {
        void* p1 = a0->field_120;
        memset(&a0->field_100, 0, 0x20);
        u64 r2 = reinterpret_cast<u64 (*)(void*)>(v2)(p1);
        v3 = r2;
    } else {
        v3 = v1;
    }
    u64 v4 = a0->field_188;
    a0->field_100 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    a0->field_108 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    a0->field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    a0->field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    u64 v5;
    if (v4 != 0) {
        void* p2 = a0->field_1a0;
        memset(&a0->field_180, 0, 0x20);
        u64 r3 = reinterpret_cast<u64 (*)(void*)>(v4)(p2);
        v5 = r3;
    } else {
        v5 = v3;
    }
    u64 v6 = a0->field_208;
    a0->field_180 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    a0->field_188 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    a0->field_190 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    a0->field_198 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    u64 v7;
    if (v6 != 0) {
        void* p3 = a0->field_220;
        memset(&a0->field_200, 0, 0x20);
        u64 r4 = reinterpret_cast<u64 (*)(void*)>(v6)(p3);
        v7 = r4;
    } else {
        v7 = v5;
    }
    u64 v8 = a0->field_288;
    a0->field_200 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    a0->field_208 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    a0->field_210 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    a0->field_218 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    u64 v9;
    if (v8 != 0) {
        void* p4 = a0->field_2a0;
        memset(&a0->field_280, 0, 0x20);
        u64 r5 = reinterpret_cast<u64 (*)(void*)>(v8)(p4);
        v9 = r5;
    } else {
        v9 = v7;
    }
    a0->field_280 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4e0_update));
    a0->field_288 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee4f0_update));
    a0->field_290 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee500_update));
    a0->field_298 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11ee510_update));
    return v9;
}
