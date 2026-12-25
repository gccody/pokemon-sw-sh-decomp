// Scope: common
//
// The start of the live tournaments' app (0x7100f3db50).
#include "contents/common/app_start.h"

class Unk_23fd920 : public Unk_23f4660 {};
class Unk_23fdf10 : public Unk_23f4660 {};
class Unk_23fe058 : public Unk_23f4660 {};
class Unk_23fe270 : public Unk_23f4660 {};
class Unk_23fe610 : public Unk_23f4660 {};
class Unk_23fde10 : public Unk_23f4660 {};
class Unk_23fdce0 : public Unk_23f4660 {};

struct Unk_f3db50_Params {
    s32 field_0;
};

// The app's data.
class Unk_23fd658 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();

    Unk_f3db50_Params* field_60;
    u8 _68[0x6c - 0x68];
    u32 field_6c;
    u8 _70[0x78 - 0x70];
    Unk_23f6118* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23fd658, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fd658, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_23fd658, field_78, 0x78);

struct Unk_f3db50_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<4> field_550;
    Unk_f3db50_Params* field_760;
};
PKMN_OFFSET_ASSERT(Unk_f3db50_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_f3db50_Self, field_760, 0x760);

Unk_239f910* Unk_f3d660(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource);
extern Unk_AppStart_Heap<4>::Unk_Inner* Unk_27e1230;
void Unk_f3e3a0(void* app);
void Unk_f3d820(void* data, void* heap);

// 0x7100f3db50
void Unk_f3db50(Unk_f3db50_Self* self) {
    self->field_544 = true;
    Unk_e7c0f0(self, &self->field_550, 0x2000000);
    self->field_550.Unk_Add(1, 0x300000, Unk_f3d660);
    self->field_550.Unk_Add(2, 0x200000, Unk_f3d660);
    self->field_550.Unk_Add(3, 0x200000, Unk_f3d660);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_f3e3a0(self);
    Unk_23fd658* data = Unk_AppData<Unk_23fd658>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_760;
    Unk_f3d820(data, Unk_27e1230->m_entries[0].field_0);
    Unk_LoadMessages(self, "common/live_tournament.dat");
    Unk_LoadMessages(self, "common/btlspot.dat");
    Unk_AddView<Unk_23fd920>(self, "ViewBg");
    Unk_AddView<Unk_23fdf10>(self, "ViewDetail00");
    Unk_AddView<Unk_23fe058>(self, "ViewDetail01");
    Unk_AddView<Unk_23fe270>(self, "ViewMatchmake");
    Unk_AddView<Unk_23fe610>(self, "ViewMenu");
    Unk_AddView<Unk_23fde10>(self, "ViewTitle");
    Unk_AddView<Unk_23fdce0>(self, "ViewTop");
    data->field_78 = Unk_AddView<Unk_23f6118>(self, "OptionBar").Get();
    Unk_AddView<Unk_23f6218>(self, "SystemMessageView");
    Unk_AddView<Unk_23f64b0>(self, "TipsView");
    u32 kind;
    switch (self->field_760->field_0) {
        case 1:
        case 2:
            kind = 4;
            break;
        case 3:
            kind = 7;
            break;
        case 4:
            kind = 11;
            break;
        case 5:
        case 7:
            kind = 9;
            break;
        case 6:
            kind = 8;
            break;
        default:
            kind = 3;
            break;
    }
    data->field_6c = kind;
}
