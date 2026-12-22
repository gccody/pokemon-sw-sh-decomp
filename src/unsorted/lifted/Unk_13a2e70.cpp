// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239fd60_0 {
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
    u8 _8[0x40];
};
struct Unk_239fd60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239fd60_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239fd60 : Unk_239fd60_0, Unk_239fd60_48, Unk_239fd60_50 {
    void vf0();
    Unk_239fd60(Unk_239a418_Allocator*);
    u8 _58[0x228];
};
struct Unk_2433b70_Base : Unk_239fd60 {
    void vf0();
    Unk_2433b70_Base(void*);
    bool field_280;
};
PKMN_OFFSET_ASSERT(Unk_2433b70_Base, field_280, 0x280);
struct Unk_2433b70 : Unk_2433b70_Base {
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    void vf0();
    Unk_2433b70(void*, u32, u32);
    u8 _281[0x3];
    u32 field_284;
    u32 field_288;
    u8 _28c[0x4];
    u64 field_290;
    const char* field_298;
    u8 field_2a0[0x18];
    u64 field_2b8;
    u8 field_2c0[0x80];
    u64 field_340;
    u32 field_348;
    u8 _34c[0x4];
    u64 field_350;
    u64 field_358;
    u32 field_360;
    u8 _364[0x4];
    u16 field_368;
};
PKMN_OFFSET_ASSERT(Unk_2433b70, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_2433b70, field_368, 0x368);
inline Unk_2433b70_Base::Unk_2433b70_Base(void* a0)
    : Unk_239fd60(static_cast<Unk_239a418_Allocator*>(a0)) {
    field_280 = false;
}

// 0x71013a2e70
Unk_2433b70::Unk_2433b70(void* a0, u32 a1, u32 a2) : Unk_2433b70_Base(a0) {
    field_284 = a1;
    field_288 = a2;
    field_290 = 0xcbf29ce484222645;
    field_298 = "";
    memset(field_2a0, 0, 0x18);
    field_2b8 = 0xcbf29ce484222645;
    field_348 = 0;
    field_350 = 0xcbf29ce484222645;
    field_358 = 0xcbf29ce484222645;
    field_340 = 0xcbf29ce484222645;
    memset(field_2c0, 0, 0x80);
    field_368 = 0;
    field_360 = static_cast<u32>(-1);
}
