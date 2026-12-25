// Scope: common
//
// The shop's app: its start (0x7101418910).
#include "contents/common/app_start.h"
#include "contents/common/next_state.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

// What the views and the app share (its field_810).
class Unk_1418910_Work : public Unk_239a4c0 {};
class Unk_2439200 : public Unk_23f4660 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_5d0;

    void Set(const Unk_239a418_Ref2<Unk_239a418>& work) { field_5d0 = work; }
};
class Unk_24390d0 : public Unk_23f4660 {
public:
    u8 _5d0[0x608 - 0x5d0];
    Unk_239a418_Ref2<Unk_239a418> field_608;

    void Set(const Unk_239a418_Ref2<Unk_239a418>& work) { field_608 = work; }
};
PKMN_OFFSET_ASSERT(Unk_24390d0, field_608, 0x608);
class Unk_23f6a68 : public Unk_23f4660 {};
class Unk_2439068;

struct Unk_1418910_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_236d3d8 field_700;
    Unk_239a418_Ref<Unk_239a418> field_810;
    Unk_239a418_Ref<Unk_239a418> field_818;
    Unk_2439200* field_820;
    Unk_24390d0* field_828;
    Unk_23f6118* field_830;
};
PKMN_OFFSET_ASSERT(Unk_1418910_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1418910_Self, field_810, 0x810);
void Unk_1418e60(void* app);
Unk_23f4660_Name Unk_7950c0(const char* path);

// 0x7101418910
void Unk_1418910(Unk_1418910_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x600000);
    Unk_78f240(self);
    Unk_78f150(self);
    Unk_1418e60(self);
    Unk_NewView(self, self->field_820, "View_Shop");
    self->field_820->Set(Unk_239a418_Ref2<Unk_239a418>(self->field_810.m_ptr));
    Unk_NewView(self, self->field_828, "View_ItemNumSelect");
    self->field_828->Set(Unk_239a418_Ref2<Unk_239a418>(self->field_810.m_ptr));
    Unk_NewView(self, self->field_830, "CommonOptionBar");
    Unk_AddView<Unk_23f6a68>(self, "TalkMessageView");
    {
        Unk_23f4660_Name name = Unk_7950c0("bin/appli/shop/bin/shop_data.bin");
        Unk_5dd790_Request(self->field_700, name, self->field_8);
    }
    self->field_818 = Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<Unk_2439068>(static_cast<Unk_239a418_Allocator*>(self->field_8))));
    {
        Unk_5cfad0_Literal name("common/iteminfo.dat");
        Unk_LoadMessages(self, name.Unk_5cfad0());
    }
    {
        Unk_5cfad0_Literal name("common/wazainfo.dat");
        Unk_LoadMessages(self, name.Unk_5cfad0());
    }
    {
        Unk_5cfad0_Literal name("script/shop.dat");
        Unk_LoadMessages(self, name.Unk_5cfad0());
    }
}
