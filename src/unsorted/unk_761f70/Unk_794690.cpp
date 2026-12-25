// Scope: common
//
// The bag app's start (0x7100794690).
#include "contents/common/app_start.h"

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
};
PKMN_OFFSET_ASSERT(Unk_23a8358, field_98, 0x98);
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
