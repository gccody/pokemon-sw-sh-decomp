// Scope: common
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
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_11e43e0_update() __attribute__((visibility("hidden")));
void Unk_11e43f0_update() __attribute__((visibility("hidden")));
void Unk_11e4400_update() __attribute__((visibility("hidden")));
void Unk_11e4410_update() __attribute__((visibility("hidden")));
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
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
    field_338 = 0;
    field_33c = false;
    field_340 = 0;
    field_350 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e43e0_update));
    field_358 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e43f0_update));
    field_360 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e4400_update));
    void* p1 = field_3dc;
    field_368 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e4410_update));
    field_3d0 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p1), static_cast<nn::os::EventClearMode>(1),
               false);
    field_3e8 = 0;
}
