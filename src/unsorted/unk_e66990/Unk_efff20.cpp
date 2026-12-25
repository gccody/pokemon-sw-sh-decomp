// Scope: common
//
// The start of the app where a new game's language and player are chosen
// (0x7100efff20).
#include "contents/common/app_start.h"

class Unk_23f9b50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23fac70 : public Unk_23f4660 {};
class Unk_23fafb8 : public Unk_23f4660 {};
class Unk_23fb0b8 : public Unk_23f4660 {};
class Unk_23fad70 : public Unk_23f4660 {};
class Unk_23faea0 : public Unk_23f4660 {};

struct Unk_eeb410;
u32 Unk_eeb410_getField0(const Unk_eeb410* self);
void Unk_eeb2b0(void* a0, u32 a1);
void Unk_f004f0(void* app);
void Unk_eff7a0(Unk_23f9b50* data, void* a1);
struct Unk_24ba5a8_Data {
    u8 _0[0xd0];
    Unk_eeb410* field_d0;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;
static const Unk_5cfad0_Literal Unk_23f9d60("common/language_select.dat");
static const Unk_5cfad0_Literal Unk_23f9d78("common/player_select.dat");

struct Unk_efff20_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x728 - 0x550];
    u32 field_728;
};
PKMN_OFFSET_ASSERT(Unk_efff20_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_efff20_Self, field_728, 0x728);

// 0x7100efff20
void Unk_efff20(Unk_efff20_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x4000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_eeb410* language = Unk_24ba5a8->field_d0;
    self->field_728 = Unk_eeb410_getField0(language);
    Unk_eeb2b0(language, 0);
    Unk_f004f0(self);
    Unk_23f9b50* data = Unk_AppData<Unk_23f9b50>(self);
    UNK_CHECK(data != nullptr);
    Unk_eff7a0(data, self->field_8);
    Unk_LoadMessages(self, Unk_23f9d60.Unk_5cfad0());
    for (u32 i = 0; i < 10; ++i)
        Unk_LoadMessages(self, Unk_23f9d78.Unk_5cfad0(), i);
    Unk_AddView<Unk_23fac70>(self, "BackGround");
    Unk_AddView<Unk_23fafb8>(self, "LangSelect");
    Unk_AddView<Unk_23fb0b8>(self, "PlayerSelect");
    Unk_AddView<Unk_23fad70>(self, "Confirm");
    Unk_AddView<Unk_23faea0>(self, "Entry");
}
