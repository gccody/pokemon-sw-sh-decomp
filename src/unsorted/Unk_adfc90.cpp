// Scope: common
//
// Members of Unk_23ca2e0 (src/unsorted/Unk_adfc90.h): its slot 17 and what
// shows its matchmaking icon. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_adfc90.h"

struct Unk_ace0c0;
void Unk_ace0c0_call(Unk_ace0c0* self);

void Unk_e833a0(Unk_23f4760* self, const char* name);

// 0x7100ae0350
void Unk_23ca2e0::vf17() {
    if ((field_630->field_58 & 1) == 0) {
        field_630->field_58 |= 1;
        Unk_ace0c0_call(reinterpret_cast<Unk_ace0c0*>(this));
    }
}

// 0x7100ae0370
void Unk_23ca2e0::Unk_ae0370() {
    if ((field_860->field_58 & 1) == 0 && (field_868->field_58 & 1) == 0) {
        field_860->field_58 |= 1;
        field_868->field_58 |= 1;
        Unk_e833a0(&field_100, "anime_L_card_rival_search_P_matchmake_icon_00_in");
        Unk_e833a0(&field_100, "anime_L_card_rival_search_P_matchmake_icon_00_keep");
    }
}
