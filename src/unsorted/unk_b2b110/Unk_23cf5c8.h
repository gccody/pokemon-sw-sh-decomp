#pragma once
// What the battle scene has its things loaded by (0x71023cf5c8 and the classes on it, each with
// a number of its own at +0x8): which allocator, for what kind of place, and a handle of who
// asked. Placeholder names: rename once the classes are known.
#include <memory>

#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/unk_b2b110/Unk_23cf2b8.h"

// The settings' base (Unk_23cf5e8, Unk_23cf2b8.h) with the kind.
class Unk_23d0990 : public Unk_23cf5e8 {
public:
    ~Unk_23d0990() override {}

    u32 field_18 = 0;
};
class Unk_23cf5c8 : public Unk_23d0990 {
public:
    Unk_23cf5c8() { field_8 = 2; }
    ~Unk_23cf5c8() override {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_20;
};
PKMN_OFFSET_ASSERT(Unk_23cf5c8, field_20, 0x20);

// A model's.
class Unk_23cf5a8 : public Unk_23cf5c8 {
public:
    Unk_23cf5a8() { field_8 = 3; }
    ~Unk_23cf5a8() override {}

    u64 field_28 = 0;
    u64 field_30 = 0;
    u64 field_38 = 0;
};
PKMN_SIZE_ASSERT(Unk_23cf5a8, 0x40);

// Its animations'.
class Unk_23cf608 : public Unk_23cf5c8 {
public:
    Unk_23cf608() { field_8 = 4; }
    ~Unk_23cf608() override {}

    u64 field_28 = 0;
    u64 field_30 = 0;
    u64 field_38 = 0;
};
PKMN_SIZE_ASSERT(Unk_23cf608, 0x40);

// The nine things of one of its parts. Its destructor is marked inline: it's inlined where one is
// a local (its cost is above the limit without the hint), and not in the deleting one.
class Unk_23cf628 : public Unk_23cf5c8 {
public:
    Unk_23cf628() { field_8 = 7; }
    ~Unk_23cf628() override;

    u64 field_28 = 0;
    u64 field_30 = 0;
    u64 field_38 = 0;
    Unk_239a418_Ref<Unk_239a418> field_40[9];
};
PKMN_SIZE_ASSERT(Unk_23cf628, 0x88);
inline Unk_23cf628::~Unk_23cf628() {}

struct Unk_23d0970_Pair {
    u64 field_0 = 0;
    u64 field_8 = 0;
};

// What is loaded for a thing's model alone.
class Unk_23d0970 : public Unk_23cf5c8 {
public:
    Unk_23d0970() { field_8 = 6; }
    ~Unk_23d0970() override {}

    Unk_23d0970_Pair field_28;
    u32 field_38 = 0;
    void* field_40 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23d0970, 0x48);

// What two of the things made from data are loaded by. Their destructors are
// src/battle/battle_engine/Unk_b6ee00.cpp's.
class Unk_23d0a78 : public Unk_23cf5c8 {
public:
    Unk_23d0a78() { field_8 = 12; }
    ~Unk_23d0a78() override;

    Unk_23d0970_Pair field_28;
    Unk_b6f8c0 field_38;
    void* field_c8 = nullptr;
};
PKMN_OFFSET_ASSERT(Unk_23d0a78, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_23d0a78, 0xd0);

class Unk_23d0a98 : public Unk_23cf5c8 {
public:
    Unk_23d0a98() { field_8 = 13; }
    ~Unk_23d0a98() override;

    u64 field_28 = 0;
    void* field_30 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23d0a98, 0x38);

// What owns one of these: the memory goes back to the allocator it came from. Assigned member by
// member.
struct Unk_b676b0_Deleter : Unk_23f4660_Deleter {
    Unk_b676b0_Deleter() {}
    Unk_b676b0_Deleter(const Unk_23f4660_Deleter& other) : Unk_23f4660_Deleter(other) {}
    Unk_b676b0_Deleter& operator=(const Unk_b676b0_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }
};
using Unk_b676b0_Owned = std::unique_ptr<Unk_23cf5c8, Unk_b676b0_Deleter>;
