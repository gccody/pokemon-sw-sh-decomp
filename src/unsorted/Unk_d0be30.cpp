// Scope: common
// The sounds of a Pokemon that appears and disappears, by its field_b18 (Unk_decfa0_Owner.h).
// Placeholder names: rename once the class is known.
#include "field/content/Unk_decfa0_Owner.h"
#include "unsorted/Unk_d0c0.h"

u32 Unk_794040(void* handle, void* arg1);

inline void Unk_d0be30_Play(void* player, const Unk_5cfaf0_Name& name) {
    Unk_794040(player, const_cast<Unk_5cfaf0_Name*>(&name));
}

// 0x7100d0be30
void Unk_decfa0_Owner::Unk_d0be30(int se) {
    if (field_bc0 == nullptr)
        return;
    switch (se) {
        case 0:
            switch (field_b18) {
                case 1:
                case 2:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Appear_Grass");
                    break;
                case 4:
                case 5:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Appear_Snow");
                    break;
                case 3:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Appear_Water");
                    break;
                case 6:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Appear_Sand");
                    break;
            }
            break;
        case 1:
            switch (field_b18) {
                case 1:
                case 2:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Disappear_Grass");
                    break;
                case 4:
                case 5:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Disappear_Snow");
                    break;
                case 3:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Disappear_Water");
                    break;
                case 6:
                    Unk_d0be30_Play(field_bc0, "Play_PM_Common_Disappear_Sand");
                    break;
            }
            break;
        case 2:
            Unk_d0be30_Play(field_bc0, "Play_PM_Common_jump_out");
            break;
        case 3:
            Unk_d0be30_Play(field_bc0, "Play_PM_Common_hidden_shake");
            break;
    }
}
