// Scope: common
// Sets a flag of two blocks, and moves the player's object. Placeholder names: rename once the
// classes are known.
#include <string.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_2433558.h"
#include "unsorted/Unk_27e06e0.h"

// The block with the flag that's set here.
class Unk_d703b0_Block : public Unk_239a418 {
public:
    u8 _60[0xa6];
    u8 field_106_0 : 3;
    u8 field_106_3 : 1;
};
struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
    u8 _1c0[8];
    Unk_239a418_Ref<Unk_2433558> field_1c8;
    u8 _1d0[0x18];
    Unk_239a418_Ref<Unk_d703b0_Block> field_1e8;
};
extern Unk_24ba4e0_Type* Unk_24ba4e0;
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern u64 Unk_24ba6e8;
void Unk_13a1210(u32);
void Unk_eaeb90(u64, Unk_239a418_Ref2<Unk_239a418>);
void Unk_135a2d0(void*, u64);
Unk_23dc940* Unk_d25bd0();
extern Unk_23c1a68_Vec Unk_27dd4e0;

inline Unk_239a418_Ref<Unk_239a418> Unk_FlagStore() {
    return Unk_24ba4e0->field_1b8;
}

// 0x7100d703b0: its argument isn't read. The player's object goes to a place of its own, and its
// state into the block's entry of its name.
void Unk_d703b0(void*) {
    Unk_239a418_Ref2<Unk_239a418> system = Unk_24ba5a8->field_90;
    Unk_13a1210(1);
    Unk_eaeb90(Unk_24ba6e8, system);
    Unk_135a2d0(Unk_FlagStore().m_ptr, 0x7b290bcb4a8185b7);
    Unk_239a418_Ref<Unk_d703b0_Block> status = Unk_24ba4e0->field_1e8;
    status.m_ptr->field_106_3 = 1;
    if (Unk_23dc940* object = Unk_d25bd0()) {
        Unk_239a418_Ref<Unk_2433558> block = Unk_24ba4e0->field_1c8;
        if (Unk_2433558_Entry* entry = block.m_ptr->Unk_Find(object->field_1a0)) {
            object->Unk_SetPosition(Unk_27dd4e0);
            object->Unk_SetRotation(Unk_ConstantAs<Unk_23c1a68_Vec>(Unk_1f07bd0));
            Unk_2433620_Ref state = Unk_SaveState(object, Unk_27e06e0);
            memcpy(entry, &state.m_ptr->field_60, sizeof(*entry));
        }
    }
}
