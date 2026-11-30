#pragma once
// gflib3's motion object (0x150 bytes; its constructor is 0x71005b57a0, its
// destructor 0x71005b5350), laid out from what its functions read
// (0x71005b6340..0x71005b7130) and what its destructor releases: a tree of
// them, each with a flatbuffers table whose field 6 says its kind, three
// names, its parent (+0x88), its children (+0x90), the objects that move
// from one child to another (+0xc0), the node it drives (+0xf0), the child
// that's active (+0x110), the move under way (+0x118), whether it's done
// (+0x120) and its weight (+0x124).
//
// src/gflib3/Unk_5b4870.h declares the class without its members (its
// size only): the two headers can't be included together. Placeholder
// names: rename once the classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

// The node driver (src/unsorted/Unk_5b9680.cpp), the tree node it makes
// (src/gflib3/Unk_5ac2f0.h) and what Unk_2398c40's +0x88 holds
// (src/gflib3/Unk_5b4870.h).
class Unk_5b9680;
struct Unk_5ac520;
class Unk_596d40;

// What moves the parent from one child to another (in the parent's +0xc0):
// the children it moves from and to are at +0x78 and +0x80 (0x71005b8120
// tests them, 0x71005b8160 gets the second).
class Unk_5b8120;

struct Unk_5b57a0_Arg;

class Unk_5b57a0 {
public:
    template <class T>
    using Ptr = std::unique_ptr<T, Unk_23f4660_Deleter>;
    template <class T>
    using Vector = std::vector<Ptr<T>, Unk_2771620_Allocator<Ptr<T>>>;

    explicit Unk_5b57a0(const Unk_5b57a0_Arg& arg);
    ~Unk_5b57a0();

    // The table's field 6.
    s32 Kind() const { return field_10->Get<s32>(6, 0); }
    // Its weight: the node driver's, when it has a table; else 1.0 when the
    // active child is done.
    inline f32 Weight() const;

    void* field_0;
    u64 field_8;
    const Unk_5b4150_Table* field_10;
    Unk_596d40* field_18;
    void* field_20;
    Unk_5b4150_Name field_28;
    Unk_5b4150_Name field_48;
    Unk_5b4150_Name field_68;
    Unk_5b57a0* field_88;
    Vector<Unk_5b57a0> field_90;
    Vector<Unk_5b8120> field_c0;
    Ptr<Unk_5b9680> field_f0;
    Unk_5b57a0* field_110;
    Unk_5b8120* field_118;
    bool field_120;
    f32 field_124;
    // Its speed (1.0 from the constructor), multiplied down the active
    // children (0x71005b7cc0).
    f32 field_128;
    u8 _12c[0x24];
};
PKMN_SIZE_ASSERT(Unk_5b57a0, 0x150);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_5b57a0, field_128, 0x128);

// The node driver's accessors (src/unsorted/leaf/Unk_596d30.cpp, with
// placeholder types): whether it has a table, and its node.
struct Unk_5b9a80;
struct Unk_5b9a90;
struct Unk_5b9aa0;
struct Unk_5b9d70;
bool Unk_5b9a80_check(const Unk_5b9a80* self);
bool Unk_5b9a90_call(const Unk_5b9a90* self);
Unk_5ac520* Unk_5b9aa0_getField40(const Unk_5b9aa0* self);
void Unk_5b9d70_call(const Unk_5b9d70* self, u64 value);

inline bool Unk_5b57a0_HasTable(const Unk_5b9680* driver) {
    return Unk_5b9a80_check(reinterpret_cast<const Unk_5b9a80*>(driver));
}
inline Unk_5ac520* Unk_5b57a0_Node(const Unk_5b9680* driver) {
    return Unk_5b9aa0_getField40(reinterpret_cast<const Unk_5b9aa0*>(driver));
}

f32 Unk_5b9ad0(const Unk_5b9680* self);

inline f32 Unk_5b57a0::Weight() const {
    if (Unk_5b57a0_HasTable(field_f0.get()))
        return Unk_5b9ad0(field_f0.get());
    if (field_110 != nullptr && field_110->field_120)
        return 1.0f;
    return 0.0f;
}
