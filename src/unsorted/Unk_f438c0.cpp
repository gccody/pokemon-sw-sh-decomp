// Scope: common
//
// The label of a row of a view, by its kind: a kind with two of them has them in one table, the
// last kind has three. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1311c60;
void Unk_1311c60_call(Unk_1311c60* message, void* value, Unk_239a418& texts);
void Unk_67d450(Unk_239a418* message, u64* label, Unk_239a418* texts);

// What 0x7100e7eb10 finds.
class Unk_f438c0_Found : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
Unk_239a418_Ref<Unk_f438c0_Found> Unk_e7eb10(u64 owner, u32 id);

class Unk_f438c0_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref2<Unk_239a418> field_2e0;
    Unk_239a418_Ref2<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f438c0_Parts, field_2e0, 0x2e0);

extern const u64 Unk_1f276a8[] __attribute__((visibility("hidden")));
extern const u64 Unk_1f276b8[] __attribute__((visibility("hidden")));

struct Unk_f438c0_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
struct Unk_f438c0_Self {
    u8 _0[0x60];
    Unk_f438c0_Owner* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref2<Unk_f438c0_Parts> field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    Unk_239a418_Ref2<Unk_239a418> field_5d8[3];
};
PKMN_OFFSET_ASSERT(Unk_f438c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f438c0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f438c0_Self, field_5d8, 0x5d8);

inline const u64* Unk_f438c0_LabelOf(u32 kind, u32& index) {
    switch (kind) {
        case 1:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 13:
        case 16:
        case 19:
            if (index <= 1)
                break;
            index = 0;
            break;
        case 25:
            index = index < 3 ? index : 0;
            return &Unk_1f276b8[index];
        default:
            index = 0;
            break;
    }
    return &Unk_1f276a8[index];
}

// NON_MATCHING: the index is chosen with a csel here, with branches in the original.
// 0x7100f438c0
Unk_239a418_Ref<Unk_239a418> Unk_f438c0(void* a0, u32 kind, u32 index) {
    Unk_f438c0_Self* self = static_cast<Unk_f438c0_Self*>(a0);
    Unk_239a418_Ref2<Unk_239a418> message(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_239a418_Ref2<Unk_f438c0_Parts> parts(self->field_2b0);
    Unk_239a418_Ref2<Unk_239a418> values(parts.m_ptr->field_2e0);
    Unk_239a418* texts = Unk_239a418_Ref2<Unk_239a418>(parts.m_ptr->field_2e8).m_ptr;
    const u64* label = Unk_f438c0_LabelOf(kind, index);
    Unk_67d450(message.m_ptr, const_cast<u64*>(label), texts);
    Unk_239a418_Ref2<Unk_239a418>& row = self->field_5d8[index];
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(values.m_ptr), row.m_ptr,
                     *reinterpret_cast<Unk_239a418*>(texts));
    return reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(row);
}
