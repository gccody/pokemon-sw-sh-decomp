#pragma once
// Two demo commands on Unk_23d7e00 and what they hand gflib3's system:
// - Unk_23d8db0 (vtable 0x71023d8dc0, made by 0x7100bc8f40 in
//   src/demo/Unk_bc27d0.cpp): its vf7 (src/unsorted/Unk_c0c850.cpp), vf10
//   (src/unsorted/Unk_c0caf0.cpp), vf11 (src/unsorted/Unk_c0cdd0.cpp) and
//   destructor (src/unsorted/Unk_c0d8e0.cpp).
// - Unk_23d8e98 (vtable 0x71023d8ea8, made by 0x7100bc8de0): its vf7 and vf10
//   (src/unsorted/Unk_c0d8e0.cpp) and destructor (src/unsorted/Unk_c0f130.cpp).
// Their vtables and type getters come out with vf_type
// (src/unsorted/types/Unk_bc64f0.cpp), so they're declared here, not claimed.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c00060.h"

class Unk_23d8db0 : public Unk_23d7e00 {
public:
    ~Unk_23d8db0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    void vf10() override;
    void vf11() override;

    // What its handle (+0x90) locks to, or null without one.
    Unk_239a418_Ref<Unk_23d9690> Unk_Object() const {
        Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_90.m_ptr);
        return handle != nullptr ? Unk_Lock<Unk_23d9690>(handle) : Unk_239a418_Ref<Unk_23d9690>();
    }

    // Its key into the locked object's maps (+0x60, which Unk_23d4470.h
    // leaves unnamed).
    const s32& Unk_Key() const { return *reinterpret_cast<const s32*>(&_60[0]); }

    // Its item: a reference taken from what its handle locks to, by its key
    // (+0x60), the lock dropped as it returns. A Ref2: its copy tests the
    // pointer it stored, which stays a pointer, so the item's release after a
    // call through it needs no test (a Ref's copy leaves an integer there).
    Unk_239a418_Ref2<Unk_bc6eb0> Unk_Item() const {
        return Unk_239a418_Ref2<Unk_bc6eb0>(Unk_Object().m_ptr->field_a0[Unk_Key()]);
    }

    // An index into the locked object's entries at +0x3e8.
    s32 field_380;
    s32 field_384;
    s32 field_388;
    s32 field_38c;
};
static_assert(sizeof(Unk_23d8db0) == 0x390, "Unk_23d8db0");
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_38c, 0x38c);

// A handle's reference, kept as an object's: taken over, not added to.
inline Unk_239a418_Ref<Unk_239a418> Unk_23d8db0_TakeRef(
    Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> ref;
    ref.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return ref;
}

// An entry of a demo command's: what Unk_23d9690 (src/unsorted/Unk_c00060.h)
// keeps at +0x3e8, 0x24 bytes apart (its header leaves them unnamed), what
// Unk_23d8e98 keeps at +0x380 and Unk_23d8f80 at +0x354. The constructors
// set field_18 to -1. Its last two words go together: they're copied as one
// (Unk_23d8f80's vf9, src/unsorted/Unk_c0f130.cpp).
struct Unk_c0caf0_Pair {
    u32 field_0;
    u32 field_4;
};
static_assert(sizeof(Unk_c0caf0_Pair) == 0x8, "Unk_c0caf0_Pair");

struct Unk_c0caf0_Slot {
    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    s32 field_18;
    Unk_c0caf0_Pair field_1c;
};
static_assert(sizeof(Unk_c0caf0_Slot) == 0x24, "Unk_c0caf0_Slot");
PKMN_OFFSET_ASSERT(Unk_c0caf0_Slot, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c0caf0_Slot, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c0caf0_Slot, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c0caf0_Slot, field_1c, 0x1c);

// What a request keeps of an entry: all but its last two values, copied one
// by one.
struct Unk_c0caf0_Entry {
    explicit Unk_c0caf0_Entry(const Unk_c0caf0_Slot& slot)
        : field_0(slot.field_0),
          field_4(slot.field_4),
          field_8(slot.field_8),
          field_c(slot.field_c),
          field_d(slot.field_d),
          field_10(slot.field_10),
          field_14(slot.field_14),
          field_18(slot.field_18) {}

    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    s32 field_18;
};
static_assert(sizeof(Unk_c0caf0_Entry) == 0x1c, "Unk_c0caf0_Entry");
PKMN_OFFSET_ASSERT(Unk_c0caf0_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c0caf0_Entry, field_10, 0x10);

// vtable 0x71023d8ea8, 0x3b0 bytes (Unk_bc27d0.cpp's constructor sets
// +0x398 to -1 and +0x3a4/+0x3a8 to -100): a demo command that keeps its own
// entry (+0x380) where Unk_23d8db0 looks one up in the object its handle
// locks to.
class Unk_23d8e98 : public Unk_23d7e00 {
public:
    ~Unk_23d8e98() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    void vf10() override;
    void vf11() override;

    // What its handle (+0x90) locks to, or null without one.
    Unk_239a418_Ref<Unk_23d9690> Unk_Object() const {
        Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_90.m_ptr);
        return handle != nullptr ? Unk_Lock<Unk_23d9690>(handle) : Unk_239a418_Ref<Unk_23d9690>();
    }

    // Its key into the locked object's maps (+0x60, which Unk_23d4470.h
    // leaves unnamed).
    const s32& Unk_Key() const { return *reinterpret_cast<const s32*>(&_60[0]); }

    // Its item, as Unk_23d8db0's.
    Unk_239a418_Ref2<Unk_bc6eb0> Unk_Item() const {
        return Unk_239a418_Ref2<Unk_bc6eb0>(Unk_Object().m_ptr->field_a0[Unk_Key()]);
    }

    Unk_c0caf0_Slot field_380;
    s32 field_3a4;
    s32 field_3a8;
    u32 field_3ac;
};
static_assert(sizeof(Unk_23d8e98) == 0x3b0, "Unk_23d8e98");
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3ac, 0x3ac);
