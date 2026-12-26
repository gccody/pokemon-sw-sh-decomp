#pragma once
// A voice, as the functions of Unk_38c410.cpp and Unk_38be60.cpp see it.
#include <types.h>

class Unk_38c410_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64 id, u32, f32 value);
    virtual void vf6();
    virtual void vf7(void* a1);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(bool a1);
    virtual void vf20();
    virtual void vf21(u32 kind, u32 time);

    u8 _8[8];
    u8 field_10[8];
    u8 field_18[0x10];
    void* field_28;
    u8 _30[0x1a8];
    u32 field_1d8;  // its ID
    u8 _1dc[4];
    void* field_1e0;
    void* field_1e8;
    u8 _1f0[0x28];
    f32 field_218;
    f32 field_21c;
    u8 _220[0x4a];
    u8 : 3;
    u8 field_26a_3 : 4;
    u8 : 1;
    struct __attribute__((packed)) {
        u64 : 29, field_26b_29 : 1, : 10;
    };
    u8 _270[0x14];
    u32 field_284;  // how often it was paused
};
PKMN_OFFSET_ASSERT(Unk_38c410_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_38c410_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_38c410_Self, field_284, 0x284);
