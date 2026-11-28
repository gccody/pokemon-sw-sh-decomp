#pragma once
// Scope: common
// What the battle event handlers of 0x710088a8f0-0x710088b61c call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The blocks and
// accessors shared with the handlers of 0x7100884710 come from Unk_884710.h.
#include "unsorted/unk_82e410/Unk_884710.h"

struct Unk_7e9a60;
struct Unk_819690;
struct Unk_8197e0;
struct Unk_8197f0;
struct Unk_819800;
struct Unk_81bf30;
u16 Unk_819690_call(const Unk_819690* self);
u8 Unk_8197e0_call(const Unk_8197e0* self, u8 value);
bool Unk_8197f0_call(const Unk_8197f0* self, u8 value, u8 arg2);
bool Unk_819800_call(const Unk_819800* self, u8 value, u8 arg2);
u8 Unk_81bf30_call(const Unk_81bf30* self, u8 value);
u8 Unk_7e9a60_getField3b(const Unk_7e9a60* self);
bool Unk_7ef2b0_call(void* self);
struct Unk_7f29c0;
bool Unk_7f29c0_get(const Unk_7f29c0* self);
u64 Unk_7f87f0(u8 index, u8 b);
bool Unk_7eb680(u32 value);
bool Unk_786d90(u16 id);
u8 Unk_8198c0(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_819890(const Unk_819600_Self* self, u8 pokeId);
void Unk_819840(const Unk_819600_Self* self, u64 value);
bool Unk_81b7e0(const Unk_819600_Self* self, u8 pokeId, u32 value);

// The handler object's event variables, as the handlers read and set them.
inline u32 Unk_88a8d0_Get(void* self, u32 index) {
    return Unk_819600_call(static_cast<const Unk_819600*>(self), index);
}

// Unk_7f29c0_get on a Pokemon.
inline bool Unk_88a8d0_Check(const Unk_7ee6b0* poke) {
    return Unk_7f29c0_get(reinterpret_cast<const Unk_7f29c0*>(poke));
}

inline bool Unk_88a8d0_Set(void* self, u32 index, u32 value) {
    return Unk_819640_call(static_cast<const Unk_819640*>(self), index, value);
}

// The object 0x710088a9d0 is given (as Unk_886280.h's Unk_886f30_Self): the
// handler object (Unk_819800: its +0x0 is what Unk_819800_call reads), an
// event entry at +0x10 and three values.
struct Unk_88a9d0_Self {
    void* field_0;
    u8 _8[8];
    const Unk_7e9a60* field_10;
    u16 field_18;
    u8 field_1a;
    u8 _1b;
    u16 field_1c;
    u8 field_1e;
};
PKMN_OFFSET_ASSERT(Unk_88a9d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_88a9d0_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_88a9d0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_88a9d0_Self, field_1e, 0x1e);
bool Unk_88a9d0(const Unk_88a9d0_Self* self);

// What 0x710088ab20 gives Unk_81a2d0: a kind and a Pokemon.
struct Unk_8642b0_Arg {
    u32 field_0;
    Unk_7ee6b0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8642b0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_8642b0_Arg, 0x10);
bool Unk_81a2d0(const Unk_819600_Self* self, const Unk_8642b0_Arg& arg);

// What 0x710088ad50 and its neighbours give Unk_81a9c0: the Pokemon and a
// message list.
struct Unk_847520_Arg {
    u8 field_0;
    u8 _1[3];
    Unk_840b50_List field_4;

    Unk_847520_Arg() : field_0(0x1f) { Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4)); }
};
PKMN_OFFSET_ASSERT(Unk_847520_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_847520_Arg, 0x28);
bool Unk_81a9c0(const Unk_819600_Self* self, const Unk_847520_Arg& arg);

// What 0x710088ac20 gives Unk_81a980: two Pokemon, a flag and a message list.
struct Unk_853660_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3;
    Unk_840b50_List field_4;

    Unk_853660_Arg() : field_0(0x1f), field_1(0x1f), field_2(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
    }
};
PKMN_OFFSET_ASSERT(Unk_853660_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_853660_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_853660_Arg, 0x28);
bool Unk_81a980(const Unk_819600_Self* self, const Unk_853660_Arg& arg);

// As in Unk_8798c0.h: field_0 the Pokemon, field_4 a kind, field_10 a packed
// value (Unk_7f87f0) and a message list at +0x1c; 0x710088aa50 sets the two
// bytes at +0x40.
struct Unk_82b8b0_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
    u16 field_8;
    u8 _a[6];
    u64 field_10;
    u16 field_18;
    u8 _1a[2];
    Unk_840b50_List field_1c;
    u8 field_40;
    u8 field_41;

    Unk_82b8b0_Arg() : field_0(0x1f), field_4(0xa), field_8(0), field_10(0), field_18(0xea) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_1c));
        field_40 = 0;
        field_41 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_82b8b0_Arg, 0x48);
bool Unk_81a290(const Unk_819600_Self* self, const Unk_82b8b0_Arg& arg);

// Called by the handlers of 0x710088af90-0x710088b61c (Unk_88af70.cpp).
void Unk_8805f0(void* self, u8 pokeId, u32 type);
void Unk_8806b0(void* self, u8 pokeId, u8 arg2, u32 message);
void Unk_8815b0(void* self, u8 pokeId, u32 message);
