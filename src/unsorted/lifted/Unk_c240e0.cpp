// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    void* field_8;
    u8 _10[0x38];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
struct Unk_c240e0_Self_278;
struct Unk_23d9f88 : Unk_23f4318 {
    void vf0();
    Unk_23d9f88(u64);
    u8 field_60[0x218];
    Unk_c240e0_Self_278* field_278;
    u64 field_280;
    u64 field_288;
    u16 field_290;
    bool field_292;
    u8 _293[0x5];
    u8 field_298[0x90];
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u16 field_340;
    bool field_342;
    u8 _343[0x5];
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u8 field_380;
    u8 _381[0x7];
    u64 field_388;
    u64 field_390;
    u64 field_398;
    u64 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_292, 0x292);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_342, 0x342);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_3a0, 0x3a0);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_New {
    Unk_c240e0_Self_278* Unk_c245d0(void*);
};
struct Unk_c240e0_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c240e0_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c240e0_Self_278, field_48, 0x48);
void Unk_c241f0(void*, u64);

// 0x7100c240e0
Unk_23d9f88::Unk_23d9f88(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    Unk_c241f0(field_60, reinterpret_cast<u64>(this));
    field_292 = false;
    field_290 = 0;
    field_288 = 0;
    field_280 = 0;
    field_278 = nullptr;
    new (reinterpret_cast<Unk_b6f8c0*>(field_298)) Unk_b6f8c0();
    field_330 = 0;
    field_338 = 0;
    field_340 = 0x101;
    field_380 = 1;
    field_328 = 0;
    field_370 = 0;
    field_342 = false;
    field_378 = 0;
    field_368 = 0;
    field_360 = 0;
    field_358 = 0;
    field_350 = 0;
    field_348 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x382) = 0xffff;
    field_3a0 = 0;
    field_398 = 0;
    field_390 = 0;
    field_388 = 0;
    Unk_c240e0_Self_278* r0 = Unk_New().Unk_c245d0(field_8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c240e0_Self_278_48*>(&r0->field_48)->vf2();
    }
    Unk_c240e0_Self_278* p0 = field_278;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c240e0_Self_278_48*>(&p0->field_48)->vf3();
        field_278 = nullptr;
    }
    field_278 = r0;
}
