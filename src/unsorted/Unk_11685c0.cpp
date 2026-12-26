// Scope: common
// Makes a Unk_241bdb0 (vtable 0x710241bdb0), which src/unsorted/lifted/Unk_1165480.cpp and
// Unk_1165710.cpp keep in their owner (+0x78). Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// The owner, passed by value.
struct Unk_11685c0_Owner : Unk_239a418_Ref2<Unk_239a418> {
    Unk_11685c0_Owner(Unk_239a418* p) : Unk_239a418_Ref2<Unk_239a418>(p) {}
};

class Unk_241bdb0 : public Unk_239a418 {
public:
    Unk_241bdb0(Unk_11685c0_Owner owner)
        : field_60(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(owner.m_ptr->vf2())) {}
    ~Unk_241bdb0() override;
    const Unk_239a418_Type* vf_type() override;

    // A handle of the owner.
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
    u8 field_68[0x70 - 0x68] = {};
    u8 field_70[0x4b0 - 0x70] = {};
    Unk_2399590_Lock field_4b0;
    bool field_4c8 = true;
    Unk_2399590_Lock field_4d0;
    u8 _4e8[0x4f0 - 0x4e8];
    struct alignas(16) Pair {
        // Cleared from the end.
        Pair() {
            field_8 = 0;
            field_0 = 0;
        }

        u64 field_0;
        u64 field_8;
    } field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_241bdb0, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_241bdb0, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_241bdb0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_241bdb0, field_4f0, 0x4f0);
static_assert(sizeof(Unk_241bdb0) == 0x500, "Unk_241bdb0");

// 0x71011685c0
template Unk_241bdb0* Unk_New::Create<Unk_241bdb0, Unk_239a418*&>(Unk_239a418_Allocator* allocator,
                                                                  Unk_239a418*& owner);
