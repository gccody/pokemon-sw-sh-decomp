#pragma once
// The rays from what a sound is played on to its listeners, and where the
// sound is. Written from the executable. Placeholder names.
#include "containers.h"

#include <string.h>

struct Unk_32c870_T;
extern int Unk_237e820;
void* Unk_3045e0(int pool, size_t size);
bool Unk_350c50(void* rays, u32 growBy);

// A ray to a listener.
struct Unk_32c870_Ray {
    Unk_32c870_Ray() {
        field_24 = 0.0f;
        field_28 = 0.0f;
        field_2c = 0.0f;
        field_30 = 1.0f;
        memset(field_3c, 0, sizeof(field_3c));
        field_34 = 1.0f;
        field_38 = 1.0f;
        field_4c = -1;
        field_50 = 0;
        field_58 = 1.0f;
        field_5c = 1.0f;
    }

    u8 _0[0x24];
    f32 field_24;  // distance
    f32 field_28;  // angle
    f32 field_2c;
    f32 field_30;  // levels
    f32 field_34;
    f32 field_38;
    f32 field_3c[4];  // what is in the way
    u32 field_4c;
    u64 field_50;  // the listener's ID
    f32 field_58;
    f32 field_5c;  // the cone's level
};
PKMN_OFFSET_ASSERT(Unk_32c870_Ray, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32c870_Ray, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_32c870_Ray, 0x60);

struct Unk_32c5b0_Rays {
    // Room for one: 1, or 2 without memory.
    u32 Reserve() {
        if (field_c == 0) {
            field_0 = static_cast<Unk_32c870_Ray*>(Unk_3045e0(Unk_237e820, sizeof(Unk_32c870_Ray)));
            if (field_0 == nullptr)
                return 2;
            field_c = 1;
        }
        return 1;
    }
    bool Resize(u32 size) {
        u32 length = field_8;
        if (size >= length) {
            if (size > field_c) {
                if (!Unk_350c50(this, size - length))
                    return false;
            }
            for (u32 i = length; i < size; ++i)
                new (&field_0[i], Unk_Placement()) Unk_32c870_Ray;
        }
        field_8 = size;
        return true;
    }

    Unk_32c870_Ray* field_0;
    u32 field_8;
    u32 field_c;  // room
};

// Where a sound is.
struct Unk_32c5b0_Position {
    void Set10(f32 value) { field_10 = value; }
    void Set14(f32 value) { field_14 = value; }
    void Set18(f32 value) { field_18 = value; }

    u8 _0[0xc];
    u32 field_c;  // the ID of its curves
    f32 field_10;
    f32 field_14;
    f32 field_18;
    u8 _1c[0x34];
    Unk_32c870_T* field_50;
};
PKMN_OFFSET_ASSERT(Unk_32c5b0_Position, field_50, 0x50);

// What it is played on.
struct Unk_32c5b0_Object {
    u8 _0[0x48];
    u64 field_48;  // its ID
};

struct Unk_32c5b0_Levels {
    Unk_32c5b0_Levels() : field_0(0.0f), field_4(0.0f), field_8(0.0f), field_c(0), field_d(0) {}

    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 field_c;
    u8 field_d;  // it has listeners of its own
};
PKMN_SIZE_ASSERT(Unk_32c5b0_Levels, 0x10);

// A sound that plays: what a playing context has at 0x18.
struct Unk_32c5b0_Self {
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
    virtual void vf10(void* arg1);
    virtual void vf11();
    virtual void vf12(void* arg1);

    u8 _8[8];
    Unk_32c5b0_Object* field_10;
    u8 _18[0x48];
    f32 field_60;  // decibels
    f32 field_64;  // a level
    u8 _68[0x20];
    f32 field_88;  // decibels
    u8 _8c[0x74];
    void* field_100;  // an object of what 0x71024bbbf0 points to
    u32 field_108;
    u8 _10c[4];
    Unk_32c5b0_Levels field_110;
    Unk_32c5b0_Levels field_120;  // the same before
    u8 _130[0x10];
    Unk_32c5b0_Position* field_140;
    void* field_148;  // its node
    f32 field_150;
    u16 field_154_0 : 2;
    u16 field_154_2 : 2;
    u16 field_154_4 : 1;
    u16 field_154_5 : 1;
    u16 field_154_6 : 3;
    u16 field_154_9 : 1;
    u16 field_154_10 : 1;  // where it is has to be found again
    u16 field_154_11 : 1;
    u16 field_154_12 : 4;
};
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_140, 0x140);
