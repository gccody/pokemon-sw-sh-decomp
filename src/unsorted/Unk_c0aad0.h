#pragma once
// Unk_23d8a10, a demo command on Unk_23d7e00 (vtable 0x71023d8a20, made by
// 0x7100be21a0 in src/demo/Unk_bc27d0.cpp): src/unsorted/Unk_c0aad0.cpp,
// src/unsorted/Unk_c0b2b0.cpp, its type getter in src/unsorted/Unk_c0b030.cpp.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c00060.h"

// claims Unk_23d8a10
class Unk_23d8a10 : public Unk_23d7e00 {
public:
    ~Unk_23d8a10() override;
    // In src/unsorted/Unk_c0b030.cpp.
    const Unk_239a418_Type* vf_type() override;
    // 0x7100c0a4f0 (in src/unsorted/Unk_c0a160.cpp), 0x7100c0a530.
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    u32 vf8() override;
    void vf10() override;
    void vf11() override;

    // The item its index picks: a reference taken from the object its handle
    // (+0x90) locks to, the lock dropped as it returns.
    Unk_239a418_Ref<Unk_239a418> Unk_Item() const {
        return Unk_Lock<Unk_23d9690>(reinterpret_cast<Unk_239a418_Handle*>(field_90.m_ptr))
            .m_ptr->field_598[field_380];
    }

    // An index into the locked object's +0x598 (Unk_23d9690), set by vf7.
    s32 field_380;
    Unk_239a418_Ref<Unk_239a418> field_388;
};
static_assert(sizeof(Unk_23d8a10) == 0x390, "Unk_23d8a10");
PKMN_OFFSET_ASSERT(Unk_23d8a10, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8a10, field_388, 0x388);
