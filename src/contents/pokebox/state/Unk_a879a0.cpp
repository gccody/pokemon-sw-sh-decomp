// Scope: common
//
// The box's "pokeicon_release" state (vtable 0x7123c74e0): its vf9, type and thunks
// are tools/vtables.py's.
#include "contents/pokebox/Unk_box.h"

class Unk_23c74e0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_23c81e8* field_78;
};

// 0x7100a879a0
void Unk_23c74e0::vf7() {
    field_70 = Unk_d0c0_String("pokeicon_release");
    field_78 = Unk_BoxTopView(this);
    UNK_CHECK(field_78 != nullptr);
}

// 0x7100a87b00: goes on once a Pokémon has been picked, to what the menu's item asks for.
u32 Unk_23c74e0::vf8() {
    if (!field_78->Unk_a99f70())
        return false;
    Unk_23c63c8* app = Unk_BoxApp(this);
    Unk_a77610(app, field_78->Unk_aab510());
    const u32 item = field_78->Unk_CallAa3130();
    field_78->Unk_CallAa3140();
    switch (item) {
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
        case 12:
            app->Unk_SetField64(4);
            break;
        case 1:
            field_78->Unk_aa4680(2, 0);
            app->Unk_SetField64(10);
            break;
        case 6:
            field_78->Unk_aa4680(4, 0);
            app->Unk_SetField64(10);
            break;
        case 7:
            field_78->Unk_aa4680(3, 0);
            app->Unk_SetField64(10);
            break;
        case 8:
            field_78->Unk_aa4680(8, 0);
            app->Unk_SetField64(10);
            break;
        case 9:
            field_78->Unk_aa4680(5, 0);
            app->Unk_SetField64(10);
            break;
        case 10:
            field_78->Unk_aa4680(9, 0);
            app->Unk_SetField64(10);
            break;
        case 11:
            field_78->Unk_aa4680(10, 0);
            app->Unk_SetField64(10);
            break;
        default:
            app->Unk_SetField64(4);
            break;
    }
    return true;
}
