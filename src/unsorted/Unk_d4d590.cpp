// Scope: common
// Unk_23ea698: a controller on Unk_23dcb30 that drives the player's object
// (Unk_23ea168) it holds at +0x70. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d4d590.h"

// Names the player's object is given values under (globals the static
// initialisers fill).
extern Unk_5cfaf0_Name Unk_27dc7b0;
extern Unk_5cfaf0_Name Unk_27d9bd0;

// The player's object (type 0x71027f0000, its getter out of line).
class Unk_23ea168 : public Unk_27effd0_Owner {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// claims Unk_23ea698
class Unk_23ea698 : public Unk_23dcb30 {
public:
    Unk_23ea698();

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcb30::Unk_GetType());
        return &type;
    }

    // 0x7100d4d7b0. Defined in the class: the original's copy calls
    // Unk_23dcb30::Unk_GetType (0x7100cfedc0) where its thunks (0x7100d4d8c0,
    // 0x7100d4d9b0) inline it, as an inline function's do.
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf15() override;
};
static_assert(sizeof(Unk_23ea698) == 0x78, "Unk_23ea698");

// 0x7100d4d590
Unk_23ea698::Unk_23ea698() {}

// 0x7100d4d5e0
void Unk_23ea698::vf12() {
    field_68 = true;
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player != nullptr)
        player->vf62(true);
}

// 0x7100d4d630
void Unk_23ea698::vf11() {
    field_68 = false;
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player != nullptr)
        player->vf62(false);
}

// 0x7100d4d680
void Unk_23ea698::vf10() {
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player != nullptr)
        player->vf62(true);
}

// 0x7100d4d6d0
void Unk_23ea698::vf15() {
    if (field_60 != 1)
        return;
    Unk_23ea168* player = field_70->Unk_Cast<Unk_23ea168>();
    if (player == nullptr)
        return;
    player->vf53(Unk_27dc7b0, false);
    player->vf48(Unk_27d9bd0, 0.0f);
    player->vf62(false);
}
