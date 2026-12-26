// Scope: common
// Sends the values allowed (Unk_eef950.h) to the manager Unk_24ba5a8 holds
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_eef950.h"

struct Unk_24ba5a8_Data {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_68, 0x68);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ef05d0(void* manager, void* set);

// 0x7100ef0540
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ef0540(Unk_eef950_Set set) {
    Unk_239a418_Ref2<Unk_239a418> manager(Unk_24ba5a8->field_68);
    return Unk_ef05d0(manager.m_ptr, &set);
}
