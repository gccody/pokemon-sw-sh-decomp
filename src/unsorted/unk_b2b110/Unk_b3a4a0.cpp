// Scope: common
// The factory of Unk_23cf338, a class on Unk_239a4c0 like Unk_23d09f0
// (src/battle/battle_engine/Unk_b6ee00.cpp): it holds two weak references, one of
// them in a member with a vtable of its own. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// What the member is made on: two fields.
class Unk_23cf3a0_Base {
public:
    virtual ~Unk_23cf3a0_Base() {}

    u64 field_8 = 0;
    u64 field_10 = 0;
};

// vtable 0x71023cf3b0
class Unk_23cf3a0 : public Unk_23cf3a0_Base {
public:
    ~Unk_23cf3a0() override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
PKMN_OFFSET_ASSERT(Unk_23cf3a0, field_18, 0x18);

// vtable 0x71023cf348
class Unk_23cf338 : public Unk_239a4c0 {
public:
    ~Unk_23cf338() override;

    Unk_23cf3a0 field_58;
    Unk_239a418_Ref<Unk_239a418_Handle> field_78;
};
PKMN_OFFSET_ASSERT(Unk_23cf338, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23cf338, field_78, 0x78);
static_assert(sizeof(Unk_23cf338) == 0x80, "Unk_23cf338");

// 0x7100b3a4a0
template Unk_23cf338* Unk_New::Create<Unk_23cf338>(Unk_239a418_Allocator*);
