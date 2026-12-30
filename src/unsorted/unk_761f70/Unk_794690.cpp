// Scope: common
//
// The bag app: its start, and what it does once its files are read.
#include "contents/common/app_start.h"
#include "unsorted/Unk_bag_app.h"

Unk_23f4660_Name Unk_7950c0(const char* path);
void Unk_794ca0(void* app);
void Unk_794560(void* data);
void Unk_7a6d90(void* data);
void Unk_7951f0(void* view);

// How the bag was opened.
struct Unk_794690_Args {
    u8 _0[0x24];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_794690_Args, field_24, 0x24);
class Unk_23a8358 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x70 - 0x60];
    void* field_70;
    u8 _78[0x98 - 0x78];
    Unk_794690_Args* field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23a8358, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_b0, 0xb0);
class Unk_23a8bd8 : public Unk_23f4660 {
public:
    u8 _5d0[0x5f0 - 0x5d0];
    Unk_794690_Args* field_5f0;
    void Set(Unk_794690_Args* args) { field_5f0 = args; }
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5f0, 0x5f0);
class Unk_23a99d8 : public Unk_23f4660 {
public:
    u8 _5d0[0x5d8 - 0x5d0];
    Unk_794690_Args* field_5d8;
    void Set(Unk_794690_Args* args) { field_5d8 = args; }
};
PKMN_OFFSET_ASSERT(Unk_23a99d8, field_5d8, 0x5d8);
class Unk_23a9048 : public Unk_23f4660 {
public:
    u8 _5d0[0x5d8 - 0x5d0];
    Unk_794690_Args* field_5d8;
    void Set(Unk_794690_Args* args) { field_5d8 = args; }
};
PKMN_OFFSET_ASSERT(Unk_23a9048, field_5d8, 0x5d8);
class Unk_23a8f48 : public Unk_23f4660 {};

struct Unk_794690_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x708 - 0x550];
    void* field_708;
    Unk_794690_Args* field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_794690_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_794690_Self, field_708, 0x708);
extern void* Unk_27cecf0;

// 0x7100794690
void Unk_794690(Unk_794690_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x1800000);
    Unk_78f150(self);
    Unk_794ca0(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_32_00.bffnt"), "font_fs_32_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_42_00.bffnt"), "font_fs_42_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_72_00.bffnt"), "font_fs_72_00.bffnt");
    Unk_LoadMessages(self, "common/bag.dat");
    Unk_LoadMessages(self, "common/iteminfo.dat");
    Unk_LoadMessages(self, "common/wazainfo.dat");
    self->field_708 = Unk_27cecf0;
    Unk_23a8358* data = Unk_AppData<Unk_23a8358>(self);
    UNK_CHECK(data != nullptr);
    data->field_98 = self->field_710;
    data->field_70 = self->field_708;
    Unk_794560(data);
    Unk_7a6d90(data);
    self->field_718 = self->field_710->field_24;
    Unk_239a418_Ref<Unk_23a8bd8> top = Unk_AddView<Unk_23a8bd8>(self, "BagViewTop");
    Unk_239a418_Ref<Unk_23a99d8> skills = Unk_AddView<Unk_23a99d8>(self, "BagViewSkillSelect");
    Unk_239a418_Ref<Unk_23a9048> shop = Unk_AddView<Unk_23a9048>(self, "BagViewShop");
    Unk_AddView<Unk_23f6218>(self, "MsgWindowView");
    Unk_AddView<Unk_23a8f48>(self, "BagViewFade");
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    top.m_ptr->Set(self->field_710);
    shop.m_ptr->Set(self->field_710);
    skills.m_ptr->Set(self->field_710);
    Unk_7951f0(skills.m_ptr);
}

extern template Unk_23a99d8* Unk_a7bb80_Views::Unk_a7bb80<Unk_23a99d8>(const Unk_5cfaf0_Name&);

// "BagViewTop", as what follows uses it.
struct Unk_7952f0_Top : Unk_BagApp_View {
    u8 _4c8[0x678 - 0x4c8];
    Unk_239a418_Ref<Unk_239a418> field_678;
    Unk_239a418_Ref<Unk_239a418> field_680;
};
PKMN_OFFSET_ASSERT(Unk_7952f0_Top, field_678, 0x678);
// "BagViewSkillSelect": its four rows.
struct Unk_7952f0_Row {
    u8 _0[0x140];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7952f0_Row, field_140, 0x140);
struct Unk_7952f0_Skills : Unk_BagApp_View {
    u8 _4c8[0x5f8 - 0x4c8];
    Unk_7952f0_Row* field_5f8;
    Unk_7952f0_Row* field_600;
    Unk_7952f0_Row* field_608;
    Unk_7952f0_Row* field_610;
};
PKMN_OFFSET_ASSERT(Unk_7952f0_Skills, field_5f8, 0x5f8);

struct Unk_7a78c0;
struct Unk_23f6218_Mode;
bool Unk_e7e550(void* fonts);
bool Unk_7a7830(void* data);
bool Unk_795a20(void* skills);
void Unk_7a78c0_call(const Unk_7a78c0* data);
void Unk_14d68a0(void* a0);
void* Unk_79eee0(void* view, void* object);  // a reference by value
void* Unk_7a79f0(void* data, u64 view, void* a2, void* a3, void* a4);
void Unk_eb7e40(Unk_23f6218_Mode* view, u32 mode);

inline void Unk_Set(Unk_239a418_Ref<Unk_239a418>& to, Unk_239a418_Ref<Unk_239a418> from) {
    to = from;
}
inline bool Unk_IsRead(Unk_794690_Self* self) {
    const bool fonts = self->field_98 != nullptr ? Unk_e7e550(self->field_98) : true;
    const bool messages = self->field_b8 != nullptr ? Unk_e7ea20(self->field_b8) : true;
    return fonts && messages;
}

// 0x71007952f0
bool Unk_7952f0(Unk_794690_Self* self) {
    Unk_23a8358* data = Unk_AppData<Unk_23a8358>(self);
    UNK_CHECK(data != nullptr);
    Unk_7952f0_Skills* skills = static_cast<Unk_7952f0_Skills*>(
        Unk_BagView<Unk_23a99d8>(Unk_ViewsOf(self), "BagViewSkillSelect"));
    bool read = Unk_IsRead(self);
    read &= Unk_7a7830(data);
    read &= Unk_795a20(skills);
    if (read) {
        Unk_7a78c0_call(reinterpret_cast<const Unk_7a78c0*>(data));
        Unk_7952f0_Top* top =
            static_cast<Unk_7952f0_Top*>(Unk_BagView<Unk_23a8bd8>(Unk_ViewsOf(self), "BagViewTop"));
        Unk_Set(top->field_678, data->field_a0);
        Unk_Set(top->field_680, data->field_a8);
        Unk_239a418_Ref<Unk_239a418> drawer = Unk_NewDrawer(self, top);
        Unk_795ac0(top, Unk_ByValue(drawer));
        Unk_14d68a0(skills->field_5f8->field_140);
        Unk_14d68a0(skills->field_600->field_140);
        Unk_14d68a0(skills->field_608->field_140);
        Unk_14d68a0(skills->field_610->field_140);
        Unk_79eee0(top, Unk_ByValue(data->field_b0));
        Unk_BagApp_View* bar =
            Unk_BagView<Unk_23f6118>(Unk_ViewsOf(self), Unk_23f6100.Unk_5cfad0());
        Unk_ShowBar(top, bar);
        Unk_BagApp_View* shop = Unk_BagView<Unk_23a9048>(Unk_ViewsOf(self), "BagViewShop");
        Unk_ShowBar(shop, bar);
        Unk_7a79f0(
            data, reinterpret_cast<u64>(Unk_MessageView(self)),
            Unk_ByValue(top->Unk_GetParts().m_ptr->field_2e8),
            Unk_ByValue(top->Unk_GetParts().m_ptr->field_2f0),
            Unk_ByValue(Unk_e7eb10(reinterpret_cast<u64>(self->field_b8), 0).m_ptr->field_60));
        Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(Unk_MessageView(self)), 4);
    }
    return read;
}
