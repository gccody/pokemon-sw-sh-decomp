// Scope: common
//
// The box's "pokeicon_release" state (vtable 0x71023c6f30): its vf9, type
// and thunks are tools/vtables.py's.
#include "contents/pokebox/Unk_box.h"

class Unk_23c6f30 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_23c81e8* field_78;
    u32 field_80;
};

// 0x7100a82980
void Unk_23c6f30::vf7() {
    field_70 = Unk_d0c0_String("pokeicon_release");
    field_78 = Unk_BoxTopView(this);
    UNK_CHECK(field_78 != nullptr);
    field_80 = 0;
}

// 0x7100a82ae0
u32 Unk_23c6f30::vf8() {
    if (!field_78->Unk_aa9ba0(&field_80))
        return 0;
    Unk_23c63c8* app = Unk_BoxApp(this);
    Unk_a77610(app, field_78->Unk_aab510());
    app->Unk_SetField64(4);
    u32 mode = field_78->Unk_CallAa3130();
    field_78->Unk_CallAa3140();
    switch (mode) {
        case 0:
            app->Unk_SetField64(4);
            break;
        case 19:
            field_78->Unk_aa4680(20, 0);
            app->Unk_SetField64(10);
            break;
        case 20:
            field_78->Unk_aa4680(6, 0);
            app->Unk_SetField64(10);
            break;
        case 21:
            field_78->Unk_aa4680(11, 0);
            app->Unk_SetField64(10);
            break;
        default:
            app->Unk_SetField64(4);
            break;
    }
    return 1;
}
