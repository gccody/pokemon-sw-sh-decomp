#pragma once
// A state of the battle spot (vtable 0x71023ce160, its constructor
// 0x7100acbc70, its vf7 and vf8 0x7100b191f0 and 0x7100b19490): a class on
// Unk_23c93a0 with a vector of results, optional results and values (a flag,
// then the value), and the callables its vf8 makes, which each hold the state
// weakly (the object and the handle that counts its references) and act only
// while the handle still has references (src/contents/btl_spot/source/state/
// Unk_b1ca10.cpp; their copies and destructors are in
// src/unsorted/leaf/Unk_b1cf40.cpp), and the battle spot's saved block its
// helpers read and write. Placeholder names: rename once the classes are
// known.
#include <new>
#include <vector>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

// A value that may be there: a flag, then the value. Going clears the flag
// (as in Unk_b15ef0.cpp).
template <class T>
class Unk_23ce160_Optional {
public:
    Unk_23ce160_Optional() : m_engaged(false) {}
    ~Unk_23ce160_Optional() { Reset(); }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// What 0x7100b077d0 makes from an entry (0x850 bytes, src/contents/btl_spot/
// source/state/Unk_b15ef0.cpp): trivially copied and destroyed.
struct Unk_b077d0_Result {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10 = 0;
    u32 field_14 = 0;
    u32 field_18 = 0;
    u32 field_1c = 0;
    u32 field_20 = 0;
    u32 field_24 = 0;
    u32 field_28 = 1;
    u32 field_2c = 1;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u8 field_48[0x800] = {};
    u64 field_848 = 0;
};
static_assert(sizeof(Unk_b077d0_Result) == 0x850, "Unk_b077d0_Result");
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_848, 0x848);

// 0x7100b077d0 (src/contents/btl_spot/source/state/Unk_b15ef0.cpp): the
// result made from a 0x98-byte entry.
Unk_b077d0_Result Unk_b077d0(const void* arg);

// What's in the optionals at +0x1198, +0x1210, +0x12d8 and +0x1350 (0x70
// bytes, the size of the one at +0x8f8 of Unk_b15ef0.cpp's state).
struct Unk_23ce160_70 {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x30];
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u8 _58[0x10];
    u16 field_68;
    u8 _6a[6];
};
PKMN_OFFSET_ASSERT(Unk_23ce160_70, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_23ce160_70, field_54, 0x54);

// A time as 0x7100abf970 makes it from a calendar time (struct tm's fields:
// the minute at +4 to the year since 1900 at +0x14).
struct Unk_abf970_Time {
    s32 field_0[9];
    u64 field_28;
};
static_assert(sizeof(Unk_abf970_Time) == 0x30, "Unk_abf970_Time");

// What 0x7100abf970 makes (0x38 bytes, all cleared first): the time and a
// value it leaves at 0.
struct Unk_abf970_Result {
    Unk_abf970_Time field_0;
    u64 field_30;
};
static_assert(sizeof(Unk_abf970_Result) == 0x38, "Unk_abf970_Result");

// What the state fills in for each side (0x2c bytes).
struct Unk_23ce160_Side {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 _10[0x10];
    u32 field_20;
    u32 field_24;
    u32 field_28;
};
static_assert(sizeof(Unk_23ce160_Side) == 0x2c, "Unk_23ce160_Side");
PKMN_OFFSET_ASSERT(Unk_23ce160_Side, field_20, 0x20);

// What the state's +0x90 holds: the values its helper (0x7100b1c2d0) fills
// in from the results.
class Unk_23ce160_90 : public Unk_239a418 {
public:
    u8 _60[0xc8];
    u8 field_128;
    Unk_abf970_Result field_130;
    Unk_abf970_Result field_168;
    Unk_23ce160_Side field_1a0[2];
};
PKMN_OFFSET_ASSERT(Unk_23ce160_90, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23ce160_90, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23ce160_90, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23ce160_90, field_1a0, 0x1a0);
static_assert(sizeof(Unk_23ce160_70) == 0x70, "Unk_23ce160_70");

// claims Unk_23ce160
class Unk_23ce160 : public Unk_23c93a0 {
public:
    // 0x7100acbc70 (src/contents/btl_spot/source/state/Unk_acb8e0.cpp)
    Unk_23ce160(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23ce160() override;
    void vf7() override;  // 0x7100b191f0
    u32 vf8() override;   // 0x7100b19490
    void vf9() override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_23ce160_90> field_90;
    u32 field_98;
    // Set by the callables: a value and the flag that says it's set.
    bool field_9c;
    u32 field_a0;
    std::vector<Unk_b077d0_Result, Unk_2771620_Allocator<Unk_b077d0_Result>> field_a8;
    // Flags (each with a value after it the destructor leaves alone).
    bool field_d8;
    u8 _d9[0x7];
    bool field_e0;
    u8 _e1[0x7];
    Unk_23ce160_Optional<Unk_b077d0_Result> field_e8;
    Unk_23ce160_Optional<Unk_b077d0_Result> field_940;
    Unk_23ce160_Optional<Unk_23ce160_70> field_1198;
    Unk_23ce160_Optional<Unk_23ce160_70> field_1210;
    bool field_1288;
    u8 _1289[0x7];
    bool field_1290;
    u8 _1291[0x7];
    Unk_239a418_Ref<Unk_239a418> field_1298;
    Unk_239a418_Ref<Unk_239a418> field_12a0;
    bool field_12a8;
    u8 _12a9[0xf];
    bool field_12b8;
    u8 _12b9[0xf];
    bool field_12c8;
    u8 _12c9[0xf];
    Unk_23ce160_Optional<Unk_23ce160_70> field_12d8;
    Unk_23ce160_Optional<Unk_23ce160_70> field_1350;
    bool field_13c8;
    u8 _13c9[0xf];
    bool field_13d8;
    u8 _13d9[0xf];
    Unk_23ce160_Optional<Unk_b077d0_Result> field_13e8;
    Unk_23ce160_Optional<Unk_b077d0_Result> field_1c40;
    Unk_239a418_Ref<Unk_239a418> field_2498;
    Unk_239a418_Ref<Unk_239a418> field_24a0;
};
PKMN_OFFSET_ASSERT(Unk_23ce160, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1198, 0x1198);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1210, 0x1210);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1288, 0x1288);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1298, 0x1298);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_12a8, 0x12a8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_12d8, 0x12d8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1350, 0x1350);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_13c8, 0x13c8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_13e8, 0x13e8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1c40, 0x1c40);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_2498, 0x2498);
PKMN_SIZE_ASSERT(Unk_23ce160, 0x24a8);

// An entry of a slot of the saved block: two values, then 0x2300 bytes.
struct Unk_1386a80_Entry {
    u32 field_0;
    u32 field_4;
    u8 field_8[0x2300];
};
static_assert(sizeof(Unk_1386a80_Entry) == 0x2308, "Unk_1386a80_Entry");

// A slot of the saved block (0x2b78 bytes): flags, values, then bytes and an
// entry, all cleared but +0x1c and two values of 1.
struct Unk_1386a80_Slot {
    u8 field_0 = 0;
    u8 field_1 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
    u32 field_14 = 0;
    u32 field_18 = 0;
    u32 field_1c;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u32 field_48 = 1;
    u32 field_4c = 1;
    u8 field_50[0x820] = {};
    Unk_1386a80_Entry field_870 = {};
};
static_assert(sizeof(Unk_1386a80_Slot) == 0x2b78, "Unk_1386a80_Slot");
PKMN_OFFSET_ASSERT(Unk_1386a80_Slot, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1386a80_Slot, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1386a80_Slot, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1386a80_Slot, field_870, 0x870);

// The battle spot's saved block (0x56f8 bytes, the size 0x7101386a80 reads
// and 0x71013868e0 writes): two slots and a flag.
struct Unk_1386a80_Data {
    Unk_1386a80_Slot field_0[2];
    bool field_56f0 = false;
};
static_assert(sizeof(Unk_1386a80_Data) == 0x56f8, "Unk_1386a80_Data");
PKMN_OFFSET_ASSERT(Unk_1386a80_Data, field_56f0, 0x56f0);

// 0x7101386a80: reads the block.
void Unk_1386a80(Unk_1386a80_Data* data);
// 0x71013868e0: writes it.
bool Unk_13868e0(Unk_1386a80_Data* data);

// The object the state's app keeps (src/unsorted/unk_ab9140/Unk_ab95a0.cpp):
// 0x7100afc380 finds it through the state's handle (+0x68).
struct Unk_ab97c0;
Unk_ab97c0* Unk_afc380(Unk_23f43c8* state);
// 0x7100ab97d0: its result (the 0x850 bytes 0x7100b077d0 makes: the first
// value, the slot's at +0x10 and the bytes' count).
Unk_b077d0_Result Unk_ab97d0_get(const Unk_ab97c0* self);
// 0x7100ab9440: takes the bytes (0x644 or 0x2300 of them).
bool Unk_ab9440(Unk_ab97c0* self, const void* data, u64 size);

// The entry of the slot the result names.
inline Unk_1386a80_Entry& Unk_1386a80_EntryOf(Unk_1386a80_Data& data,
                                              const Unk_b077d0_Result& result) {
    return result.field_10 == 0 ? data.field_0[0].field_870 : data.field_0[1].field_870;
}
