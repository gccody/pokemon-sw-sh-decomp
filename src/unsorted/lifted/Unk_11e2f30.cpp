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
namespace nn {
namespace os {
struct LightEventType;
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
struct Unk_2421900 : Unk_2421900_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_2421900(void*, void*);
    u8 _7c[0x4];
    u8 field_80[0x2b0];
    Unk_11e2f30_Self_330* field_330;
    u32 field_338;
    bool field_33c;
    u8 _33d[0x3];
    u32 field_340;
    u8 _344[0xc];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 _370[0x60];
    u32 field_3d0;
    u8 _3d4[0x8];
    u8 field_3dc[0xc];
    u64 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_2421900, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2421900, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2421900, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_2421900, field_33c, 0x33c);
PKMN_OFFSET_ASSERT(Unk_2421900, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2421900, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2421900, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_2421900, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_2421900, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_2421900, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2421900, field_3dc, 0x3dc);
PKMN_OFFSET_ASSERT(Unk_2421900, field_3e8, 0x3e8);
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
void Unk_11e43e0_update() __attribute__((visibility("hidden")));
void Unk_11e43f0_update() __attribute__((visibility("hidden")));
void Unk_11e4400_update() __attribute__((visibility("hidden")));
void Unk_11e4410_update() __attribute__((visibility("hidden")));
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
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

// 0x71011e2f30
Unk_2421900::Unk_2421900(void* a0, void* a1) : Unk_2421900_Base() {
    Unk_11e2f30_Self_330** p2_ = static_cast<Unk_11e2f30_Self_330**>(a1);
    memcpy(field_80, static_cast<const void*>(a0), 0x2b0);
    Unk_11e2f30_Self_330* p0 = *p2_;
    field_330 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e2f30_Self_330_48*>(&p0->field_48)->vf2();
    }
    field_350 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e43e0_update));
    field_358 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e43f0_update));
    field_360 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e4400_update));
    field_338 = 0;
    field_33c = false;
    field_340 = 0;
    void* p1 = field_3dc;
    field_368 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e4410_update));
    field_3d0 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p1), static_cast<nn::os::EventClearMode>(1),
               false);
    field_3e8 = 0;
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
