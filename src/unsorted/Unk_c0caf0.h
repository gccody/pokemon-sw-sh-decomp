#pragma once
// Unk_23d8db0, a demo command on Unk_23d7e00 (vtable 0x71023d8dc0, made by
// 0x7100bc8f40 in src/demo/Unk_bc27d0.cpp): its vf7 (src/unsorted/Unk_c0c850.cpp),
// vf10 (src/unsorted/Unk_c0caf0.cpp) and vf11 (src/unsorted/Unk_c0cdd0.cpp).
// Its vtable and type getter come out with vf_type
// (src/unsorted/types/Unk_bc64f0.cpp), so it's declared here, not claimed.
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
