// Scope: common
//
// Fills a button of the list of days and times (Unk_bb0bd0.h) by its entry's kind: a day, a time,
// hours and minutes or a number. Placeholder names: rename once the class is known.
#include "contents/comp_organize/source/state/Unk_ba7ac0.h"
#include "contents/comp_organize/source/state/Unk_bb0bd0.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_ba75f0;
struct Unk_ba7610;
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_ba75f0_call(const Unk_ba75f0*, u32, u32);
void Unk_ba7610_call(const Unk_ba7610*, u32, u32);

namespace {

class Unk_baf3a0_View : public Unk_23d3130 {
public:
    const Unk_23d3490_Entry* Unk_Entries() const { return &field_5e0.m_ptr->field_a0[0]; }

    Unk_239a418_Ref<Unk_23d3490> field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_baf3a0_View, field_5e0, 0x5e0);

// Hands a pane on with its key.
inline void Unk_Name(Unk_23d3130* self,
                     const Unk_23d3240_Parts& parts,
                     const char* name,
                     u64 hash) {
    u64 pane = parts.Pane(name);
    u64 key = hash;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
}

inline void Unk_Number(Unk_23d3130* self, u32 index, u32 value) {
    Unk_ba75f0_call(reinterpret_cast<const Unk_ba75f0*>(self), index, value);
}

}  // namespace

// 0x7100baf3a0
void Unk_baf3a0(u64 a0, u32 a1, u32 a2) {
    Unk_baf3a0_View* self = reinterpret_cast<Unk_baf3a0_View*>(a0);
    const Unk_23d3490_Entry& entry = self->Unk_Entries()[a1];
    Unk_23d3240_Parts parts =
        Unk_23d3240_Sub(Unk_23d3240_Parts{}, Unk_23d3240_Numbered("L_co_date_button_%02d", a2));
    switch (entry.field_0) {
        case 0:
            Unk_e83930(&self->field_100, parts.Anime("switch"), 0.0f);
            self->Unk_ba7630(reinterpret_cast<const Unk_ba7540_Arg&>(entry.field_4));
            Unk_Name(self, parts, "T_co_b_d_00", 0x55891f39e75e396c);
            break;
        case 1:
            Unk_e83930(&self->field_100, parts.Anime("switch"), 0.0f);
            self->Unk_ba76a0(reinterpret_cast<const Unk_ba7540_Arg&>(entry.field_4));
            Unk_Name(self, parts, "T_co_b_d_00", 0x55892039e75e3b1f);
            break;
        case 2:
            Unk_e83930(&self->field_100, parts.Anime("switch"), 0.0f);
            self->Unk_ba76a0(reinterpret_cast<const Unk_ba7540_Arg&>(entry.field_4));
            Unk_Name(self, parts, "T_co_b_d_00", 0x55892139e75e3cd2);
            break;
        case 4:
            Unk_e83930(&self->field_100, parts.Anime("switch"), 0.0f);
            Unk_ba7610_call(reinterpret_cast<const Unk_ba7610*>(self), 0, entry.field_c);
            Unk_Name(self, parts, "T_co_b_d_00", 0x1c73f394e8af907a);
            break;
        case 3:
            Unk_e83930(&self->field_100, parts.Anime("switch"), 1.0f);
            if (entry.field_10 == 0) {
                Unk_Number(self, 0, entry.field_14);
                Unk_Name(self, parts, "T_co_b_d_01", 0xa3b9a0ff7a5a056c);
            } else if (entry.field_14 == 0) {
                Unk_Number(self, 0, entry.field_10);
                Unk_Name(self, parts, "T_co_b_d_01", 0xa3b9a3ff7a5a0a85);
            } else {
                Unk_Number(self, 0, entry.field_10);
                Unk_Number(self, 1, entry.field_14);
                Unk_Name(self, parts, "T_co_b_d_01", 0xa3b9a2ff7a5a08d2);
            }
            break;
    }
}
