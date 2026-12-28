#pragma once
// gflnet3's peer manager (vtable 0x71023a2c58): one of the objects a global holds
// (src/unsorted/Unk_6a0590.cpp makes it). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23a2cd8.h"

class Unk_23a33b8 : public Unk_239a418 {
public:
    explicit Unk_23a33b8(Unk_239a418_Allocator* allocator);

    alignas(16) u8 field_60[0x130];
};
PKMN_SIZE_ASSERT(Unk_23a33b8, 0x190);

extern bool Unk_2778e66;

// The base of the objects there's one of: notes that it was made.
class Unk_23a2c48_Base : public Unk_236d378 {
public:
    Unk_23a2c48_Base() { Unk_2778e66 = true; }
    ~Unk_23a2c48_Base() override {}
    virtual void vf2();
    virtual void vf3();
};
class Unk_23a2c48_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// An owned object, with what it was allocated with.
struct Unk_23a2c48_Owned {
    void* field_0 = nullptr;
    Unk_239a418_Allocator* field_8 = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
};
PKMN_SIZE_ASSERT(Unk_23a2c48_Owned, 0x20);

// What's told when a peer joins or leaves.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 event, u64 peer, u64 a2) = 0;
};

// A weak reference to one: a reference to its handle, and the object.
struct Unk_23a2c48_Listener {
    // The object, if it's still there.
    Unk_23b8fb8* Unk_Get() const {
        return field_0.m_ptr != nullptr && field_0.m_ptr->field_54 != 0 ? field_8 : nullptr;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    Unk_23b8fb8* field_8;
};
PKMN_SIZE_ASSERT(Unk_23a2c48_Listener, 0x10);

class Unk_23a2c48 : public Unk_23a2c48_Base, public Unk_23a2c48_Interface {
public:
    explicit Unk_23a2c48(Unk_239a418_Allocator* allocator);
    ~Unk_23a2c48() override;
    void vf2() override;
    void vf3() override;

    Unk_239a418_Allocator* field_50;
    Unk_23a2c48_Owned field_58;
    Unk_23a2cd8_List<Unk_23a2c48_Listener> field_80;
    Unk_23a2cd8_List<u64> field_120;  // the peers
    Unk_239a418_Ref<Unk_23a33b8> field_1c0;
    u64 field_1c8 = 0;
    u64 field_1d0 = 0;
    u64 field_1d8 = 0;
    u64 field_1e0 = 0;
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    Unk_239a418_Ref<Unk_239a418> field_1f0;
    Unk_23a2c48_Owned field_1f8;
    bool field_218 = false;
    bool field_219 = true;
    u16 field_21a = 0;                // the own group
    Unk_23a2cd8_List<u16> field_220;  // the groups of the peers
};
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23a2c48, field_220, 0x220);
