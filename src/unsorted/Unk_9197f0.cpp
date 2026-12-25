// Scope: common
//
// Makes an object with nine references. It has no constructor of its own.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// vtable 0x71023be270.
class Unk_23be270 : public Unk_239a4c0 {
public:
    Unk_239a418_Ref<Unk_239a418> field_58;
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
};
PKMN_SIZE_ASSERT(Unk_23be270, 0xa0);

// 0x71009197f0
template Unk_23be270* Unk_New::Create<Unk_23be270>(Unk_239a418_Allocator*);
