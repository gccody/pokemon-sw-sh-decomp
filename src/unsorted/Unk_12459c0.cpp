// Scope: common
//
// The camp's bag app: its start (0x71012459c0) and what it does once its files are read.
// Placeholder names: rename once the classes are known.
#include "contents/common/app_start.h"
#include "unsorted/Unk_bag_app.h"

class Unk_2426780 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x70 - 0x60];
    void* field_70;
    u8 _78[0x98 - 0x78];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2426780, field_98, 0x98);
void Unk_1248000(void* data);
void Unk_1248130(void* data);

// How the app was opened.
struct Unk_12459c0_Args {
    u8 _0[0x24];
    u32 field_24;
    u8 _28[0x100 - 0x28];
    u32 field_100;
};
class Unk_23a8bd8 : public Unk_23f4660 {
public:
    alignas(8) u8 _5d0[0x20];
    void Unk_SetArgs(Unk_12459c0_Args* args) { field_5f0 = args; }

    Unk_12459c0_Args* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5f0, 0x5f0);
class Unk_2426be8 : public Unk_23f4660 {
public:
    void Unk_SetArgs(Unk_12459c0_Args* args) { field_5d0 = args; }

    Unk_12459c0_Args* field_5d0;
};
class Unk_23a9048 : public Unk_23f4660 {
public:
    u64 field_5d0;
    void Unk_SetArgs(Unk_12459c0_Args* args) { field_5d8 = args; }

    Unk_12459c0_Args* field_5d8;
};
class Unk_24269d8 : public Unk_23f4660 {};
class Unk_23a8f48 : public Unk_23f4660 {};

struct Unk_12459c0_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x708 - 0x550];
    void* field_708;
    Unk_12459c0_Args* field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_12459c0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_12459c0_Self, field_708, 0x708);

Unk_23f4660_Name Unk_7950c0(const char* path);
void Unk_1246180(void* app);
void Unk_c44410(u64 self, u32 a1, u32 a2, u64 a3, u64 a4, u32 a5, bool a6, bool a7);
void Unk_1128e40(void* name);
inline void Unk_1128e40_Pass(const Unk_5cfaf0_Name& name) {
    Unk_1128e40(const_cast<Unk_5cfaf0_Name*>(&name));
}
extern void* Unk_27cecf0;
extern u64 Unk_24ba638;

// 0x71012459c0
void Unk_12459c0(void* a0) {
    Unk_12459c0_Self* self = static_cast<Unk_12459c0_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x1800000);
    Unk_78f150(self);
    Unk_1246180(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_32_00.bffnt"), "font_fs_32_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_42_00.bffnt"), "font_fs_42_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_72_00.bffnt"), "font_fs_72_00.bffnt");
    Unk_LoadMessages(self, "common/bag.dat");
    Unk_LoadMessages(self, "common/iteminfo.dat");
    Unk_LoadMessages(self, "common/wazainfo.dat");
    Unk_LoadMessages(self, "common/pokecamp_cooking.dat");
    Unk_LoadMessages(self, "common/pokecamp_kinomiinfo.dat");
    self->field_708 = Unk_27cecf0;
    Unk_2426780* data = Unk_AppData<Unk_2426780>(self);
    UNK_CHECK(data != nullptr);
    data->field_98 = self->field_710;
    data->field_70 = self->field_708;
    Unk_1248000(data);
    Unk_1248130(data);
    self->field_718 = self->field_710->field_24;
    {
        Unk_239a418_Ref<Unk_23a8bd8> top = Unk_AddView<Unk_23a8bd8>(self, "BagViewTop");
        top.m_ptr->Unk_SetArgs(self->field_710);
        if (self->field_710->field_100 != 0) {
            Unk_239a418_Ref<Unk_2426be8> effect =
                Unk_AddView<Unk_2426be8>(self, "BagViewIngredientsEffect");
            effect.m_ptr->Unk_SetArgs(self->field_710);
            Unk_239a418_Ref<Unk_23a9048> shop = Unk_AddView<Unk_23a9048>(self, "BagViewShop");
            shop.m_ptr->Unk_SetArgs(self->field_710);
        } else {
            Unk_AddView<Unk_24269d8>(self, "BagViewIngredientsCheck");
        }
        Unk_AddView<Unk_23f6218>(self, "MsgWindowView");
        Unk_AddView<Unk_23a8f48>(self, "BagViewFade");
        Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    }
    Unk_c44410(Unk_24ba638, 0, 1, 0, 0, 0xd, false, true);
    if (self->field_710->field_100 == 1 || self->field_710->field_100 == 2)
        Unk_1128e40_Pass("Play_UI_Camp_Cooking_Transition");
}

struct Unk_1248230;
bool Unk_1248230_call(const Unk_1248230* data);
void Unk_1248240(void* data);
void* Unk_1248270(void* data, u64 view, void* a2, void* a3, void* a4, void* a5);

inline bool Unk_IsRead(Unk_12459c0_Self* self, Unk_2426780* data) {
    const bool messages = self->field_b8 != nullptr ? Unk_e7ea20(self->field_b8) : true;
    const bool files = Unk_1248230_call(reinterpret_cast<const Unk_1248230*>(data));
    return messages && files;
}

// 0x7101246350
bool Unk_1246350(Unk_12459c0_Self* self) {
    Unk_2426780* data = Unk_AppData<Unk_2426780>(self);
    UNK_CHECK(data != nullptr);
    const bool read = Unk_IsRead(self, data);
    if (read) {
        Unk_1248240(data);
        Unk_BagApp_View* top = Unk_BagView<Unk_23a8bd8>(Unk_ViewsOf(self), "BagViewTop");
        Unk_239a418_Ref<Unk_239a418> drawer = Unk_NewDrawer(self, top);
        Unk_795ac0(top, Unk_ByValue(drawer));
        Unk_BagApp_View* bar =
            Unk_BagView<Unk_23f6118>(Unk_ViewsOf(self), Unk_23f6100.Unk_5cfad0());
        Unk_ShowBar(top, bar);
        if (self->field_710->field_100 != 0) {
            Unk_BagApp_View* shop = Unk_BagView<Unk_23a9048>(Unk_ViewsOf(self), "BagViewShop");
            Unk_ShowBar(shop, bar);
        }
        Unk_1248270(data, reinterpret_cast<u64>(Unk_MessageView(self)),
                    Unk_ByValue(top->Unk_GetParts().m_ptr->field_2e8),
                    Unk_ByValue(top->Unk_GetParts().m_ptr->field_2f0),
                    Unk_ByValue(Unk_e7eb10(reinterpret_cast<u64>(self->field_b8), 3)),
                    Unk_ByValue(Unk_e7eb10(reinterpret_cast<u64>(self->field_b8), 0)));
    }
    return read;
}
