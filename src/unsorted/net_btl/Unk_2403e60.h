#pragma once
// The view of a battle over the network that shows its messages (vtable 0x7102403e70, type getter
// 0x7100fd5e10), as src/unsorted/Unk_ae3230.h's of the battle spot: what it's showing (+0x700, a
// message's label, its words and the callbacks of up to six options), the callbacks it hands on
// (+0x990, +0x9c0), its texts (+0x8f0 ...) and what it was asked to show (+0xb38). Placeholder
// names: rename once the classes are known.
#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f6328.h"

// gflib3's text (src/gflib3/Unk_23a0e68.h), as an Unk_239a418.
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 size);
    u8 _60[0x20];
};
static_assert(sizeof(Unk_23a0e68) == 0x80, "Unk_23a0e68");

// The option chosen, or 999.
enum Unk_2403e60_Answer : u32 {};

// Three flags of a message, copied together.
struct Unk_2403e60_Flags {
    bool field_0;
    bool field_1;
    bool field_2;
};

// What it's showing, 0x1f0 bytes: reset by 0x7100fc90a0, destroyed by 0x7100fd6060.
struct Unk_2403e60_Message {
    u32 field_0;
    const char* field_8;
    const u16* field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    const u16* field_28;
    s16 field_30;
    s16 field_32;
    u64 field_38;
    u64 field_40;
    Unk_2403e60_Flags field_48;
    std::function<void(Unk_2403e60_Answer)> field_50;
    u32 field_80[6];  // the options (999: none), their texts and callbacks
    Unk_239a418_Ref<Unk_239a418> field_98[6];
    std::function<void()> field_d0[6];
};
static_assert(sizeof(Unk_2403e60_Message) == 0x1f0, "Unk_2403e60_Message");
PKMN_OFFSET_ASSERT(Unk_2403e60_Message, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2403e60_Message, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2403e60_Message, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2403e60_Message, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2403e60_Message, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2403e60_Message, field_d0, 0xd0);

// What the view is asked to show: a message's id, and what goes into it.
struct Unk_2403e60_Request {
    u32 field_0 = static_cast<u32>(-1);
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u8 field_28 = static_cast<u8>(-1);
};
PKMN_SIZE_ASSERT(Unk_2403e60_Request, 0x30);

// How long a message stays that goes by itself.
struct Unk_2403e60_Timer {
    void Unk_Stop() {
        if (field_0)
            field_0 = false;
        field_18 = 0;
    }
    void Unk_Start(f64 seconds) {
        field_10 = 0;
        field_8 = 0;
        if (!field_0)
            field_0 = true;
        field_18 = seconds;
    }

    bool field_0;
    s64 field_8;
    s64 field_10;
    f64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2403e60_Timer, field_18, 0x18);

// One of the battle's players, by name.
struct Unk_2403e60_Player {
    u16 field_0[13];
    u8 field_1a;
    u8 field_1b;
    u8 _1c[8];
};
PKMN_SIZE_ASSERT(Unk_2403e60_Player, 0x24);

// Who takes part, and which of them it's about.
class Unk_2403e60_Players : public Unk_239a418 {
public:
    const Unk_2403e60_Player& Unk_Current() const { return field_b8[field_18c]; }

    u8 _60[0x58];
    Unk_2403e60_Player field_b8[5];
    u8 _16c[0x20];
    u8 field_18c;
};
PKMN_OFFSET_ASSERT(Unk_2403e60_Players, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2403e60_Players, field_18c, 0x18c);

// The options' texts, as the view's slot 17 shows them (Unk_eb8ec0_Params).
struct Unk_2403e60_Texts {
    struct Words {
        Unk_239a418* field_0[6];
        u64 field_30;
    };
    Words field_0;
    bool field_38;
    u16 field_3a;
    u16 field_3c;
};
static_assert(sizeof(Unk_2403e60_Texts) == sizeof(Unk_eb8ec0_Params), "Unk_2403e60_Texts");

class Unk_2403e60 : public Unk_23f6328 {
public:
    // In Unk_23f6328's tail padding.
    u32 field_6f4;
    u32 field_6f8;
    alignas(16) Unk_2403e60_Message field_700;
    Unk_239a418_Ref<Unk_23a0e68> field_8f0;
    Unk_239a418_Ref<Unk_23a0e68> field_8f8[6];
    u8 _928[8];
    bool field_930;
    u64 field_938;
    u64 field_940;
    Unk_2403e60_Flags field_948;
    Unk_2403e60_Texts field_950;
    std::function<void(Unk_2403e60_Answer)> field_990;
    std::function<void()> field_9c0[6];
    u8 _ae0[0x30];
    Unk_239a418_Ref<Unk_239a418> field_b10;
    Unk_239a418_Ref<Unk_239a418> field_b18;
    Unk_239a418_Ref<Unk_239a418> field_b20;
    Unk_239a418_Ref<Unk_239a418> field_b28;
    // The option chosen (the options' callbacks set it), and that the message has gone.
    u32 field_b30;
    bool field_b34;
    Unk_2403e60_Request field_b38;
    Unk_2403e60_Timer field_b68;
    u8 field_b88;
    bool field_b89;
    Unk_239a418_Ref<Unk_2403e60_Players> field_b90;
    Unk_239a418* field_b98;
};
PKMN_SIZE_ASSERT(Unk_2403e60, 0xba0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_2403e60, field_b90, 0xb90);
