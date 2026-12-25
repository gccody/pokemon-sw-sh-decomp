// Scope: common
//
// The town map app's start (0x710144b4b0): its data, its views, and the
// messages of the places on the map.
#include "contents/common/app_start.h"

class Unk_243c120 : public Unk_23f4660 {};

struct Unk_144b4b0_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_144b4b0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_144b4b0_Self, field_700, 0x700);
struct Unk_144b7b0_Result {
    u8 _0[0x60];
    void* field_60;
};
Unk_144b7b0_Result* Unk_144b7b0(void* app);
void Unk_12fac60(void* name, void* a1);

// 0x710144b4b0
void Unk_144b4b0(Unk_144b4b0_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x2000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_144b7b0_Result* data = Unk_144b7b0(self);
    data->field_60 = self->field_700;
    Unk_AddView<Unk_243c120>(self, "ViewMain");
    Unk_AddView<Unk_23f6218>(self, "ViewMsgWindow");
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_LoadMessages(self, "common/townmap.dat");
    Unk_LoadMessages(self, "common/townmap_facility.dat");
    Unk_LoadMessages(self, "common/townmap_target.dat");
    Unk_5cfaf0_Name name("USE_TOWNMAP");
    Unk_239a418_Ref<Unk_239a418> place;
    Unk_12fac60(&name, &place);
}
