// Scope: common
// The list of up to 100 players that the save data keeps, newest first (Unk_27e3668), and what
// tells the network library's object (Unk_24ba170) about it. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include <algorithm>
#include <vector>

#include "unsorted/Unk_2771620.h"

struct Unk_6aedb0;
struct Unk_6aedc0;
struct Unk_1392b10_T;

// A user's ID (nn::account::Uid).
struct Unk_eaa040_Return {
    bool Unk_IsValid() const { return !(field_0[0] == 0 && field_0[1] == 0); }

    u64 field_0[2];
};
inline bool operator==(const Unk_eaa040_Return& a, const Unk_eaa040_Return& b) {
    return a.field_0[0] == b.field_0[0] && a.field_0[1] == b.field_0[1];
}

// This console's user.
Unk_eaa040_Return Unk_eaa040(void* self);
extern void* Unk_24ba658;

// The game's version ID (src/unsorted/Unk_136af10.h).
u8 Unk_7c2280();

struct Unk_10473b0 {
    Unk_10473b0()
        : field_0(Unk_7c2280()),
          field_2(),
          field_20(),
          field_30(0),
          field_38(0),
          field_40(0),
          field_48(0),
          field_50(0),
          field_58(0),
          field_60(0),
          field_68(0),
          field_70(0),
          field_78(0) {}
    u8 field_0;
    u16 field_2[13];
    Unk_eaa040_Return field_20;
    u16 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_SIZE_ASSERT(Unk_10473b0, 0x80);
PKMN_OFFSET_ASSERT(Unk_10473b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10473b0, field_58, 0x58);

// The save data's block (src/unsorted/Unk_1392570.cpp).
struct Unk_10466d0_Block {
    Unk_10473b0 field_0[100];
    u8 field_3200 = 0;
};
PKMN_SIZE_ASSERT(Unk_10466d0_Block, 0x3208);
PKMN_OFFSET_ASSERT(Unk_10466d0_Block, field_3200, 0x3200);
void Unk_1392570(Unk_1392b10_T* block);
bool Unk_13923d0(u64 block);

using Unk_10473b0_List = std::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>>;

struct Unk_27e3668_Data {
    bool field_0;
    Unk_10473b0_List field_8;
};
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_8, 0x8);
extern Unk_27e3668_Data Unk_27e3668;

extern void* Unk_24ba170;
void Unk_6aedc0_call(const Unk_6aedc0* self);
void Unk_6aedb0_call(const Unk_6aedb0* self, void* user);

// 0x7101046ab0
template Unk_10473b0_List::iterator Unk_10473b0_List::insert(const_iterator, const Unk_10473b0&);

inline Unk_10473b0_List::iterator Unk_10466d0_Find(const Unk_10473b0& other) {
    Unk_10473b0_List& list = Unk_27e3668.field_8;
    return std::find_if(list.begin(), list.end(), [&other](const Unk_10473b0& player) {
        return other.field_20 == player.field_20;
    });
}

inline void Unk_10466d0_Write() {
    Unk_10466d0_Block block{};
    const Unk_10473b0_List& list = Unk_27e3668.field_8;
    for (u64 i = 0; list.size() > i; ++i)
        block.field_0[i] = list[i];
    block.field_3200 = list.size();
    Unk_13923d0(reinterpret_cast<u64>(&block));
}

inline void Unk_10466d0_Tell() {
    void* target = Unk_24ba170;
    if (target == nullptr)
        return;
    Unk_6aedc0_call(static_cast<const Unk_6aedc0*>(target));
    for (Unk_10473b0& player : Unk_27e3668.field_8)
        Unk_6aedb0_call(static_cast<const Unk_6aedb0*>(target), &player.field_20);
}

// Makes the list, empty, on an allocator.
// 0x71010464e0
void Unk_10464e0(u64 allocator) {
    if (Unk_27e3668.field_0)
        return;
    Unk_10473b0_List list(
        Unk_2771620_Allocator<Unk_10473b0>(reinterpret_cast<Unk_239a418_Allocator*>(allocator)));
    ::new (static_cast<void*>(&Unk_27e3668.field_8)) Unk_10473b0_List(std::move(list));
    Unk_27e3668.field_0 = true;
    Unk_27e3668.field_8.reserve(100);
}

// Reads the list.
// NON_MATCHING: here and in the block of Unk_10466d0_Write, the original zeroes a player's +0x60
// before its +0x70 (src/unsorted/Unk_1392570.cpp's Unk_13925f0 has the same two stores swapped);
// no field types, layout or order of the initialisers gave that.
// 0x71010466d0
void Unk_10466d0() {
    Unk_10466d0_Block block{};
    Unk_1392570(reinterpret_cast<Unk_1392b10_T*>(&block));
    Unk_27e3668.field_8.clear();
    for (u32 i = 0; i < block.field_3200; ++i)
        Unk_27e3668.field_8.push_back(block.field_0[i]);
}

// Adds a player, unless it's this console's user or is there already.
// NON_MATCHING: the player's +0x60 and +0x70, as in Unk_10466d0.
// 0x7101046880
void* Unk_1046880(u64 /*unused*/, void* a1) {
    const Unk_10473b0& player = *static_cast<const Unk_10473b0*>(a1);
    if (Unk_24ba658 != nullptr && player.field_20 == Unk_eaa040(Unk_24ba658))
        return &Unk_27e3668.field_8;
    if (!player.field_20.Unk_IsValid())
        return &Unk_27e3668.field_8;
    if (Unk_10466d0_Find(player) == Unk_27e3668.field_8.end()) {
        Unk_27e3668.field_8.insert(Unk_27e3668.field_8.begin(), player);
        if (Unk_27e3668.field_8.size() > 100)
            Unk_27e3668.field_8.pop_back();
        Unk_10466d0_Write();
        Unk_10466d0_Tell();
    }
    return &Unk_27e3668.field_8;
}

// Removes a player.
// NON_MATCHING: the player's +0x60 and +0x70, as in Unk_10466d0.
// 0x7101046fa0
void* Unk_1046fa0(void* /*unused*/, void* a1) {
    const Unk_10473b0& player = *static_cast<const Unk_10473b0*>(a1);
    auto it = Unk_10466d0_Find(player);
    if (it != Unk_27e3668.field_8.end()) {
        Unk_27e3668.field_8.erase(it);
        Unk_10466d0_Write();
        Unk_10466d0_Tell();
    }
    return &Unk_27e3668.field_8;
}

// Tells of the players.
// 0x7101046f20
bool Unk_1046f20(void* /*unused*/) {
    if (Unk_24ba170 == nullptr)
        return false;
    Unk_10466d0_Tell();
    return true;
}
