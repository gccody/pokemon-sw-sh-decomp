#pragma once
// The path Unk_23e9f78 (0x7100d1b060 locks a handle as one), which the
// controllers on 0x7100d1b3c0 follow, and where on it they stop. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/os.h>
#include <types.h>

#include <array>
#include <vector>

#include "gflib3/Unk_Lock.h"

struct Unk_23e9f78_Point {
    float32x4_t field_0;
    f32 field_10;  // the length of the piece that starts here
};
static_assert(sizeof(Unk_23e9f78_Point) == 0x20, "Unk_23e9f78_Point");

f32 Unk_c8f450(void* points, u32 index);

struct Unk_23e9f78_Points {
    s32 Unk_Count() const { return static_cast<s32>(field_8.size()); }

    // How far the end of the piece at an index is from the start.
    f32 Unk_LengthTo(s32 index) {
        f32 length = 0.0f;
        for (s32 i = 0; i <= index; ++i)
            length += Unk_c8f450(this, i);
        return length;
    }

    u64 field_0;
    std::vector<Unk_23e9f78_Point> field_8;
};

class Unk_23e9f78 : public Unk_239a418 {
public:
    u8 _60[0x398 - 0x60];
    s32 field_398;
    Unk_23e9f78_Points field_3a0;
    u8 _3c0[0x420 - 0x3c0];
    f32 field_420;  // how long it is
    s32 field_424;
    bool field_428;
};
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23e9f78, field_428, 0x428);

// 0x7100d1b060
template <>
Unk_239a418_Ref<Unk_23e9f78> Unk_Lock<Unk_23e9f78>(Unk_239a418_Handle* handle);

// The piece of the path a distance is on.
s32 Unk_d3c360(void* path, f32 distance);
void Unk_d1c190(void* controller, f32 speed);

// A stop at a point of the path.
struct Unk_23e9f78_Stop {
    s32 field_0;  // the point
    f32 field_4;
    s32 field_8;
    s32 field_c;
};

// Which of the stops is at a point, or -1.
template <class T>
inline s32 Unk_FindStop(const std::array<T, 25>& stops, s32 count, const s32& point) {
    for (s32 i = 0; i < count; ++i) {
        if (point == stops.at(i).field_0)
            return i;
    }
    return -1;
}

class Unk_23dc940;
struct Unk_59a520;

// What the controllers that follow a path share.
class Unk_23e9f78_Follower {
public:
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual float32x4_t vf20(f32 distance);

    void Unk_SetState(u32 state) {
        field_60 = state;
        field_6a = false;
    }

    Unk_239a418_Ref<Unk_23e9f78> Unk_LockPath() const {
        return field_88 != nullptr ? Unk_Lock<Unk_23e9f78>(field_88)
                                   : Unk_239a418_Ref<Unk_23e9f78>();
    }

    u8 _8[0x58];
    u32 field_60;
    s32 field_64;
    u8 _68[2];
    bool field_6a;
    Unk_23dc940* field_70;  // the object it moves, and turns
    Unk_23dc940* field_78;
    Unk_59a520* field_80;
    Unk_239a418_Handle* field_88;
    s32 field_90;
    f32 field_94;
    f32 field_98;   // how far along the path
    bool field_9c;  // whether it goes back
    u8 _9d;
    bool field_9e;
    bool field_9f;
    float32x4_t field_a0;
    float32x4_t field_b0;
    float32x4_t field_c0;  // to the side of its way
    f32 field_d0;          // how far it turns at once, in degrees
    bool field_d4;
    u8 field_d5;
    u8 field_d6;
    f32 field_d8;
    u32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_23e9f78_Follower, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e9f78_Follower, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_23e9f78_Follower, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e9f78_Follower, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e9f78_Follower, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23e9f78_Follower, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e9f78_Follower, field_d8, 0xd8);
PKMN_SIZE_ASSERT(Unk_23e9f78_Follower, 0xe0);
