// Scope: diverged
// Fills a map of flags: two of them say which of the two values a field of the
// save holds. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "pkmn/version.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"

struct Unk_bc80f0 {
    bool field_0;
};
extern template Unk_bc80f0& Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>::operator[](s32&&);

struct Unk_bc0b00_Global {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_bc0b00_Global, field_1e8, 0x1e8);
extern Unk_bc0b00_Global* Unk_24ba4e0;

struct Unk_136b580;
u8 Unk_136b580_getField105(const Unk_136b580*);

// 0x7100bc0b00
void Unk_bc0b00(void* a0) {
    auto& flags = *static_cast<Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>*>(a0);
    Unk_239a418_Ref<Unk_239a418> object = Unk_24ba4e0->field_1e8;
    const Unk_136b580* save = reinterpret_cast<const Unk_136b580*>(object.m_ptr);
    flags[0].field_0 = true;
    flags[1].field_0 = Unk_136b580_getField105(save) == 0;
    flags[2].field_0 = Unk_136b580_getField105(save) == 1;
    flags[3].field_0 = false;
    flags[4].field_0 = false;
    flags[5].field_0 = PKMN_SW_SH(true, false);
    flags[6].field_0 = PKMN_SW_SH(false, true);
}
