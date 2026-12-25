// Scope: common
//
// The start of the list of the party's Pokemon (0x71012b9000).
#include "contents/common/app_start.h"

// How the app was opened.
struct Unk_12b9000_Args {
    bool Unk_IsBattle() const { return field_0 == 0 || field_0 == 4; }

    u32 field_0;
    u8 _4[0x10 - 0x4];
    u32 field_10;
    u8 _14[0x108 - 0x14];
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12b9000_Args, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b9000_Args, field_108, 0x108);
class Unk_242c9a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_12b9000_Args* field_60;
};
class Unk_242c858 : public Unk_23f4660 {};
class Unk_242cae8 : public Unk_23f4660 {};
struct Unk_12b9000_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<2> field_550;
    Unk_12b9000_Args* field_720;
};
PKMN_OFFSET_ASSERT(Unk_12b9000_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_12b9000_Self, field_720, 0x720);
struct Unk_24ba5a8_Data {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_ee72b0_Owner;
Unk_239a418_Ref<Unk_239a418> Unk_ee78c0(const Unk_ee72b0_Owner* owner);
Unk_239f910* Unk_12ba750(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource);
Unk_23f4660_Name Unk_7950c0(const char* path);
void Unk_12b9660(void* app);
void Unk_12be930(void* data, bool a1);
void Unk_12b97f0(void* view);

// 0x71012b9000
void Unk_12b9000(Unk_12b9000_Self* self) {
    if (self->field_720->field_0 == 2 && self->field_720->field_108 <= 2 &&
        self->field_720->field_10 >= self->field_720->field_108) {
        self->field_720->field_10 = 3 - self->field_720->field_108 + self->field_720->field_10;
    }
    const u64 size = 0x1587800;
    u64 total = 0xa00000;
    if (self->field_720->Unk_IsBattle())
        total += size;
    Unk_e7c0f0(self, &self->field_550, total);
    if (self->field_720->Unk_IsBattle())
        self->field_550.Unk_Add(1, size, Unk_12ba750);
    Unk_12b9660(self);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_42_00.bffnt"), "font_fs_42_00.bffnt");
    Unk_LoadMessages(self, "common/btl_pokelist.dat");
    Unk_LoadMessages(self, "common/pokelist.dat");
    Unk_LoadMessages(self, "common/tokuseiinfo.dat");
    if (self->field_720->Unk_IsBattle()) {
        Unk_242c9a0* data = Unk_AppData<Unk_242c9a0>(self);
        UNK_CHECK(data != nullptr);
        Unk_12be930(data, false);
    }
    Unk_239a418_Ref<Unk_242c858> list = Unk_AddView<Unk_242c858>(self, "PokeListView");
    Unk_239a418_Ref<Unk_242cae8> battle = Unk_AddView<Unk_242cae8>(self, "PokeListViewBattle");
    Unk_12b97f0(battle.m_ptr);
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_239a418_Ref<Unk_239a418> owner(Unk_24ba5a8->field_88);
    Unk_AddView<Unk_23f6218>(self,
                             Unk_ee78c0(reinterpret_cast<const Unk_ee72b0_Owner*>(owner.m_ptr)),
                             "SystemMessageView");
    Unk_242c9a0* data = Unk_AppData<Unk_242c9a0>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_720;
}
