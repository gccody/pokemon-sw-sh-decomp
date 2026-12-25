// Scope: common
//
// The constructor of what plays a source (vtable 0x7102384a98). Unk_3db8a0.cpp has the same object
// as its functions see it. Placeholder names.
#include "Unk_3dd7b0.h"

void Unk_3d6d70(void* self);
void Unk_3cd230(void* self);

// Two members that are made out of line.
struct Unk_3d6d70_T {
    u8 field_0[0x60];
    Unk_3d6d70_T() { Unk_3d6d70(this); }
};
struct Unk_3cd230_T {
    u8 field_0[0x1a0];
    Unk_3cd230_T() { Unk_3cd230(this); }
};

// Samples, empty at first.
struct Unk_3daaa0_Buffer : Unk_3dd7b0_Buffer {
    Unk_3daaa0_Buffer() {
        field_0 = nullptr;
        field_8 = 0;
        field_c = 0x2b;
    }
    // No samples, at no position.
    void Unk_Init() {
        field_10 = 0;
        field_12 = 0;
        field_14 = 0;
        field_18 = 0;
        field_20 = 0xffffffff;
        field_24 = 1.0f;
        field_28 = 0xffffffff;
        field_2c = 1;
    }
};
// The base of what plays (vtable 0x7102384980).
struct Unk_2384980 {
    virtual void vf0();

    u8 _8[8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    f32 field_3c;
    u32 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 field_60_0 : 1;
    u8 field_60_1 : 1;
    u8 field_60_2 : 1;
    u8 _68[8];
    void* field_70[2];  // the source and the one after it
    u32 field_80;
    u8 _84[8];
    u8 field_8c_0 : 1;
    u8 _8d[7];

    Unk_2384980()
        : field_10(0), field_18(0), field_20(0), field_28(0), field_30(0), field_38(0), field_3c(-4096.0f),
          field_40(0), field_48(0), field_50(0), field_58(0), field_60_0(1), field_60_2(0), field_80(0), field_8c_0(0) {
        for (int i = 0; i < 2; i++)
            field_70[i] = nullptr;
    }
};
// What changes the speed (vtable 0x7102384858), with the samples it is given and those it makes.
struct Unk_2384858 {
    virtual void vf0();
    u64 field_8;
    Unk_3d6d70_T field_10;
    Unk_3daaa0_Buffer field_70;
    Unk_3daaa0_Buffer field_a8;
    void* field_e0;
    u64 field_e8;
    explicit Unk_2384858(void* owner) : field_8(0), field_e0(owner), field_e8(0) { field_70.Unk_Init(); field_a8.Unk_Init(); }
};
// The filters (vtable 0x7102384248).
struct Unk_2384248 {
    virtual void vf0();
    u64 field_8;
    Unk_3cd230_T field_10;
    Unk_2384248() : field_8(0) {}
};
// The end of the chain (vtable 0x7102385610).
struct Unk_2385610_Base {
    virtual void vf0();
    u64 field_8;
    Unk_2385610_Base() : field_8(0) {}
};
struct Unk_2385610 : Unk_2385610_Base {
    virtual void vf0();
    u64 field_10;
    Unk_2385610() : field_10(0) {}
};
struct Unk_2384a98 : Unk_2384980 {
    virtual void vf0();
    u32 field_94;
    u8 _98[8];
    Unk_2384858 field_a0;
    u8 _190[0x10];
    Unk_2384248 field_1a0;
    
    void* field_350[4];  // effects
    Unk_2385610 field_370;

    Unk_2384a98();
};
PKMN_OFFSET_ASSERT(Unk_2384a98, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_2384a98, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2384a98, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2384a98, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2384a98, field_370, 0x370);
PKMN_SIZE_ASSERT(Unk_2384a98, 0x388);

// 0x71003daaa0
Unk_2384a98::Unk_2384a98() : field_94(0), field_a0(this) {
    for (int i = 0; i < 4; i++)
        field_350[i] = nullptr;
}
