// Scope: common
//
// The tips app's start (0x7101438c00): its views and its data.
#include "contents/common/app_start.h"

class Unk_243b800 : public Unk_23f4660 {
public:
    static const char field_name[];
};
extern const char Unk_1f267a0[];

struct Unk_1438c00_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_239a418_Ref<Unk_243b800> field_700;
    Unk_239a418_Ref<Unk_23f64b0> field_708;
    Unk_239a418_Ref<Unk_23f6118> field_710;
};
PKMN_OFFSET_ASSERT(Unk_1438c00_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1438c00_Self, field_710, 0x710);
extern Unk_5cfaf0_Name Unk_27f09f8;
void* Unk_1438ed0(void* app);
void Unk_143d530(void* data);

// The app's data.
class Unk_243b980 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// 0x7101438c00
void Unk_1438c00(Unk_1438c00_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x1000000);
    Unk_78f150(self);
    Unk_1438ed0(self);
    Unk_78f240(self);
    Unk_LoadMessages(self, Unk_27f09f8);
    self->field_700 = Unk_AddView<Unk_243b800>(self, Unk_243b800::field_name);
    self->field_708 = Unk_AddView<Unk_23f64b0>(self, Unk_1f267a0);
    self->field_710 = Unk_AddView<Unk_23f6118>(self, "optionbar");
    Unk_AddView<Unk_23f6218>(self, "message");
    Unk_243b980* data = Unk_AppData<Unk_243b980>(self);
    UNK_CHECK(data != nullptr);
    Unk_143d530(data);
}
