// Scope: common
//
// The start of the live tournaments' waiting app (0x7100f1fc50): its message
// files are common/live_comm.dat's.
#include "contents/common/app_start.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

class Unk_23fbe78 : public Unk_23f4660 {};
class Unk_23fc690 : public Unk_23f4660 {};
class Unk_23fd038 : public Unk_23f4660 {};
class Unk_23fd330 : public Unk_23f4660 {};
class Unk_23fbd40 : public Unk_23f4660 {};

class Unk_67be60 : public Unk_239a418 {
public:
    explicit Unk_67be60(u32 a1);

    u8 _60[0x80 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_67be60, 0x80);

// The app's data.
class Unk_23fbb10 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();

    void Unk_SetList(Unk_239a418_Ref<Unk_67be60> list) { field_78 = list; }

    void* field_60;
    u8 _68[0x78 - 0x68];
    Unk_239a418_Ref<Unk_67be60> field_78;
};
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_78, 0x78);

struct Unk_f1fc50_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x708 - 0x550];
    void* field_708;
    void* field_710;
    u8 _718[0x720 - 0x718];
    Unk_236d3d8 field_720;
};
PKMN_OFFSET_ASSERT(Unk_f1fc50_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_f1fc50_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_f1fc50_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_f1fc50_Self, field_720, 0x720);

void Unk_f204a0(void* app);
Unk_23f4660_Name Unk_7950c0(const char* path);
Unk_23f4660_Name Unk_149de50(const char* path);
void* Unk_e7c160(void* app);
void* Unk_e768a0(void* heap);
void Unk_ebb020(void* view, u64 name);
void Unk_12fe0b0(void* heap);

// 0x7100f1fc50
void Unk_f1fc50(Unk_f1fc50_Self* self) {
    void* heap = Unk_e7c0f0(self, self->field_550, 0x2000000);
    Unk_78f150(self);
    Unk_f204a0(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_32_00.bffnt"), "font_fs_32_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_72_00.bffnt"), "font_fs_72_00.bffnt");
    Unk_LoadMessages(self, "common/live_comm.dat");
    Unk_LoadMessages(self, "common/iteminfo.dat");
    Unk_LoadMessages(self, "common/bag.dat");
    self->field_710 = Unk_e768a0(Unk_e7c160(self));
    Unk_23fbb10* data = Unk_AppData<Unk_23fbb10>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_708;
    data->Unk_SetList(Unk_NewRef<Unk_67be60>(Unk_e7c160(self), 0x20));
    Unk_AddView<Unk_23fbe78>(self, "LiveCommViewBg");
    Unk_AddView<Unk_23fc690>(self, "LiveCommViewTop");
    Unk_AddView<Unk_23fd038>(self, "LiveCommViewIcon");
    Unk_AddView<Unk_23fd330>(self, "LiveCommViewBattle");
    Unk_AddView<Unk_23fbd40>(self, "LiveCommViewParts");
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_AddView<Unk_23f6218>(self, "SystemMessageView");
    Unk_239a418_Ref<Unk_23f64b0> tips = Unk_AddView<Unk_23f64b0>(self, "TipsView");
    Unk_ebb020(tips.m_ptr, 0x1fa57aaae9430c34);
    Unk_12fe0b0(heap);
    Unk_5dd790_Request(self->field_720,
                       Unk_149de50("bin/appli/live_comm/data_table/live_comm_player.prmb"),
                       Unk_e7c160(self));
}
