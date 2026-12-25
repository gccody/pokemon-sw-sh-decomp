// Scope: common
//
// An app's start (0x710140e060).
#include "contents/common/app_start.h"

class Unk_24386c0 : public Unk_23f4660 {};

struct Unk_140e060_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_140e060_Self, field_550, 0x550);
void* Unk_140e350(void* app);
void Unk_140d750(void* data);
u32 Unk_130b1d0_get();
extern const Unk_5cfad0_Literal Unk_2438560;

// The app's data.
class Unk_24384b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// 0x710140e060
void Unk_140e060(Unk_140e060_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x2000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_140e350(self);
    Unk_24384b0* data = Unk_AppData<Unk_24384b0>(self);
    UNK_CHECK(data != nullptr);
    Unk_140d750(data);
    u32 language = Unk_130b1d0_get();
    if (language <= 1) {
        Unk_LoadMessages(self, Unk_2438560.Unk_5cfad0(), 0);
        Unk_LoadMessages(self, Unk_2438560.Unk_5cfad0(), 1);
    } else {
        Unk_LoadMessages(self, Unk_2438560.Unk_5cfad0(), language);
    }
    Unk_AddView<Unk_24386c0>(self, "View_Top");
    Unk_AddView<Unk_23f6218>(self, "SystemMessageView");
    Unk_AddView<Unk_23f5fa8>(self, "AttentionView");
}
