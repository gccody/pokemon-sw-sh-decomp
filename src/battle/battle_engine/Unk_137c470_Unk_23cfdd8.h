#pragma once
// A reference-counted object of game/unk_b2b110 (vtable 0x71023cfde8, on
// Unk_239a4c0: its constructor is 0x7100b4a7a0) and what it holds: the
// object of resource holders at +0x58 and an object it owns, freed through
// an allocator. 0x7100b4c050-0x7100b4c080 hand out what the owned object
// gives (they're matched as free functions over self structs). Placeholder
// names: rename once the classes are known.
#include <memory>

#include "battle/battle_engine/Unk_b4c910.h"
#include "battle/battle_engine/Unk_b50940.h"
#include "battle/battle_engine/Unk_b55e90.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_b4c130.h"
#include "unsorted/holders/Unk_b4dc30.h"
#include "unsorted/holders/Unk_b4e2e0.h"
#include "unsorted/holders/Unk_b4e960.h"
#include "unsorted/holders/Unk_b4efe0.h"
#include "unsorted/holders/Unk_b4f690.h"
#include "unsorted/holders/Unk_b4fd40.h"
#include "unsorted/holders/Unk_b50340.h"
#include "unsorted/holders/Unk_b51900.h"
#include "unsorted/holders/Unk_b51d50.h"
#include "unsorted/holders/Unk_b521a0.h"
#include "unsorted/holders/Unk_b52bd0.h"
#include "unsorted/holders/Unk_b53600.h"
#include "unsorted/holders/Unk_b53f10.h"

// How many records the pairs of holders need (0x7100b58b50 looks them up).
struct Unk_23cfe40_Counts {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
};
PKMN_SIZE_ASSERT(Unk_23cfe40_Counts, 0x14);

// The resource holders (vtable 0x71023cfe50, 2 slots: its D2 0x7100b4b9a0 and
// D0 0x7100b4cab0; constructor 0x7100b4a960): a field, then 22 outer holder
// classes (and the counts at +0x21e8) (the pairs of Unk_b50940.h, Unk_b4c910.h, Unk_b55e90.h and
// src/unsorted/holders). The D2 destroys them in turn: it inlines the
// small ones' destructors (and the vf3 of those of 16 and 20 records),
// which their headers have inline.
class Unk_23cfe40 {
public:
    // 0x7100b4a960 (Unk_137c470.cpp)
    Unk_23cfe40();
    // 0x7100b4b9a0, 0x7100b4cab0 (D0) (Unk_137c470.cpp)
    virtual ~Unk_23cfe40();

    // 0x7100b58b50: changes to the counts of `mode` (true at once when field_8 is that already).
    // False when a holder still has something in use.
    bool Unk_b58b50(u32 mode);
    // 0x7100b58900: what the constructor of Unk_23cfdd8 calls with its allocator.
    void Unk_b58900(Unk_239a418_Allocator* allocator);
    void Unk_b58a10(Unk_239f910_Base* heap);
    void Unk_b59890();
    void Unk_b59c50();
    template <auto Member>
    auto& Unk_Holder() {
        return this->*Member;
    }
    // Makes the first `count` records of a pair of holders; those of the second have `Size` bytes
    // (Unk_b58900.cpp).
    template <auto First, auto& FirstRecords, auto Second, auto& SecondRecords, u64 Size>
    void Unk_Fill(Unk_239f910_Base* heap, u32 count);
    // 0x7100b59e20
    void Unk_b59e20();

    u32 field_8;
    Unk_23cfe60 field_10;
    Unk_23cfec8 field_58;
    Unk_23cff30 field_220;
    Unk_23cff98 field_778;
    Unk_23d0000 field_cd0;
    Unk_23d0068 field_e68;
    Unk_23d00d0 field_1000;
    Unk_23d0138 field_1558;
    Unk_23d01a0 field_1ab0;
    Unk_23d0208 field_1c18;
    Unk_23d0270 field_1d80;
    Unk_23d02d8 field_1ee8;
    Unk_23d0340 field_1fc0;
    Unk_23d03a8 field_2098;
    Unk_23d0410 field_2140;
    // Zeroed by the constructor; the D2 doesn't touch them.
    Unk_23cfe40_Counts field_21e8;
    Unk_23d0478 field_2200;
    Unk_23d04e0 field_25d8;
    Unk_23d0548 field_29b0;
    Unk_23d05b0 field_2cc8;
    Unk_23d0618 field_30a0;
    Unk_23d0680 field_3478;
    Unk_23d06e8 field_3790;
};
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_cd0, 0xcd0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_e68, 0xe68);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1558, 0x1558);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1ab0, 0x1ab0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1c18, 0x1c18);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1d80, 0x1d80);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1ee8, 0x1ee8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_1fc0, 0x1fc0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2098, 0x2098);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2140, 0x2140);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_21e8, 0x21e8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2200, 0x2200);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_25d8, 0x25d8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_29b0, 0x29b0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_2cc8, 0x2cc8);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_30a0, 0x30a0);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_3478, 0x3478);
PKMN_OFFSET_ASSERT(Unk_23cfe40, field_3790, 0x3790);
PKMN_SIZE_ASSERT(Unk_23cfe40, 0x37d8);

// The owned object (vtable 0x71023d0760, 2 slots: D2 0x7100b56460 and D0
// 0x7100b56520; constructor 0x7100b56000), 0x48 bytes. The deleter destroys
// it directly (final: no other class derives from it).
class Unk_23d0750 final {
public:
    // 0x7100b56000
    explicit Unk_23d0750(Unk_239a418_Allocator* allocator);
    virtual ~Unk_23d0750();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_23d0750, 0x48);

// What the lock of 0x7100b4c090 is taken as (src/unsorted/locks/Unk_b3abe0.cpp).
class Unk_23d08c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x7100b5ec00
    void Unk_b5ec00();
};

extern template Unk_239a418_Ref<Unk_23d08c0> Unk_Lock<Unk_23d08c0>(Unk_239a418_Handle*);

class Unk_23cfdd8 : public Unk_239a4c0 {
public:
    // 0x7100b4a7a0 (Unk_137c470.cpp)
    explicit Unk_23cfdd8(Unk_239a418_Allocator* allocator);
    ~Unk_23cfdd8() override;

    bool Unk_b4c090(u32 value);

    Unk_23cfe40 field_58;
    std::unique_ptr<Unk_23d0750, Unk_23f4660_Deleter> field_3830;
};
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cfdd8, field_3830, 0x3830);
PKMN_SIZE_ASSERT(Unk_23cfdd8, 0x3850);
