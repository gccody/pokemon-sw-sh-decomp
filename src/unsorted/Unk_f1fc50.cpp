// Scope: common
//
// The start of the live tournaments' waiting app (0x7100f1fc50): its message
// files are common/live_comm.dat's.
#include "contents/common/app_start.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);

// A node as the views are given it: copied and assigned out of line
// (0x71011061e0, 0x7101106200).
class Unk_11061e0_Node {
public:
    Unk_11061e0_Node(const Unk_1106320_Node& other) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(this),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&other));
    }
    Unk_11061e0_Node(const Unk_11061e0_Node& other) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(this),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&other));
    }
    Unk_11061e0_Node& operator=(const Unk_11061e0_Node& other) {
        Unk_1106200_set(reinterpret_cast<Unk_1106200*>(this),
                        reinterpret_cast<const Unk_1106200_arg1*>(&other));
        return *this;
    }

    u64 field_0[2];
};
PKMN_SIZE_ASSERT(Unk_11061e0_Node, 0x10);

class Unk_23fbe78 : public Unk_23f4660 {};
class Unk_23fc690 : public Unk_23f4660 {
public:
    void Unk_SetPlayers(Unk_11061e0_Node players) { field_728 = players; }

    alignas(8) u8 field_5d0[0x5e0 - 0x5d0];
    void* field_5e0;
    u8 _5e8[0x728 - 0x5e8];
    Unk_11061e0_Node field_728;
};
PKMN_OFFSET_ASSERT(Unk_23fc690, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_728, 0x728);
class Unk_23fd038 : public Unk_23f4660 {
public:
    void Unk_SetIcons(Unk_11061e0_Node icons) { field_600 = icons; }

    alignas(8) u8 field_5d0[0x5f8 - 0x5d0];
    void* field_5f8;
    Unk_11061e0_Node field_600;
};
PKMN_OFFSET_ASSERT(Unk_23fd038, field_5f8, 0x5f8);
class Unk_23fd330 : public Unk_23f4660 {
public:
    void Unk_SetPlayers(Unk_11061e0_Node players) { field_620 = players; }

    alignas(8) u8 field_5d0[0x620 - 0x5d0];
    Unk_11061e0_Node field_620;
};
PKMN_OFFSET_ASSERT(Unk_23fd330, field_620, 0x620);
class Unk_23fbd40 : public Unk_23f4660 {};

class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 a1);

    u8 _60[0x80 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// The app's data.
class Unk_23fbb10 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();

    void Unk_SetList(Unk_239a418_Ref<Unk_23a0e68> list) { field_78 = list; }

    void Unk_SetPlayers(Unk_11061e0_Node players) { field_88 = players; }
    void Unk_SetObject(Unk_239a418_Ref<Unk_239a418> object) { field_110 = object; }

    void* field_60;
    u8 _68[0x70 - 0x68];
    void* field_70;
    Unk_239a418_Ref<Unk_23a0e68> field_78;
    u8 _80[0x88 - 0x80];
    Unk_11061e0_Node field_88;
    u8 _98[0x110 - 0x98];
    Unk_239a418_Ref<Unk_239a418> field_110;
};
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_110, 0x110);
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
    data->Unk_SetList(Unk_NewRef<Unk_23a0e68>(Unk_e7c160(self), 0x20));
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

// A data file's bytes.
struct Unk_f20690_File {
    u8 _0[0x180];
    size_t field_180;
    u8 _188[0x190 - 0x188];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_f20690_File, field_190, 0x190);
inline Unk_1106320_Node Unk_Root(const Unk_f20690_File* file) {
    return Unk_1106f30(file->field_190, file->field_180);
}

// The game's data, kept for as long as it's used.
class Unk_f20690_Data : public Unk_239a418 {
public:
    u8 _60[0xb68 - 0x60];
    Unk_f20690_File* field_b68;
};
PKMN_OFFSET_ASSERT(Unk_f20690_Data, field_b68, 0xb68);
struct Unk_f20690_Game {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_f20690_Data> field_90;
};
PKMN_OFFSET_ASSERT(Unk_f20690_Game, field_90, 0x90);
extern Unk_f20690_Game* Unk_24ba5a8;

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

struct Unk_24ba668_Object {
    u8 _0[0xc0];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Object, field_c0, 0xc0);
extern Unk_24ba668_Object* Unk_24ba668;
extern void* Unk_24ba598;
extern const Unk_5cfad0_Literal Unk_23f6100;
void Unk_1500ea0(void* self, void* bar);
void Unk_f25290(void* view);
void Unk_ffa7d0(void* self);
void Unk_104e050(void* self);
struct Unk_f20690_View {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_f20690_View, field_4c0, 0x4c0);
inline Unk_a7bb80_Views* Unk_Views(Unk_AppStart_App* app) {
    return reinterpret_cast<Unk_a7bb80_Views*>(app->field_548);
}
inline Unk_1106320_Node Unk_GameRoot() {
    const Unk_239a418_Ref<Unk_f20690_Data> data = Unk_24ba5a8->field_90;
    return Unk_Root(data.m_ptr->field_b68);
}

// A view of the app's, by its name.
template <class T, size_t N>
inline T* Unk_ViewOf(Unk_AppStart_App* app, const char (&name)[N]) {
    return Unk_Views(app)->Unk_a7bb80<T>(name);
}

// The rest of the start, with the files there: what its views show.
// 0x7100f20690
void Unk_f20690(void* a0) {
    Unk_f1fc50_Self* self = static_cast<Unk_f1fc50_Self*>(a0);
    const Unk_1106320_Node game = Unk_GameRoot();
    const Unk_1106320_Node players =
        Unk_Root(reinterpret_cast<Unk_f20690_File*>(self->field_720.field_8.m_ptr));
    Unk_23fc690* top = Unk_ViewOf<Unk_23fc690>(self, "LiveCommViewTop");
    top->field_5e0 = self->field_708;
    top->Unk_SetPlayers(game);
    Unk_23fd038* icon = Unk_ViewOf<Unk_23fd038>(self, "LiveCommViewIcon");
    icon->field_5f8 = self->field_708;
    icon->Unk_SetIcons(players);
    const Unk_239a418_Ref<Unk_239a418> object =
        Unk_e7eb10(*reinterpret_cast<u64*>(self->field_548->_b0), 0).m_ptr->field_60;
    Unk_23fbb10* data = Unk_AppData<Unk_23fbb10>(self);
    UNK_CHECK(data != nullptr);
    data->field_70 = self->field_710;
    data->Unk_SetPlayers(game);
    data->Unk_SetObject(object);
    Unk_23fbd40* parts = Unk_ViewOf<Unk_23fbd40>(self, "LiveCommViewParts");
    Unk_23f6118* bar = Unk_Views(self)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    if (void* p = reinterpret_cast<Unk_f20690_View*>(parts)->field_4c0) {
        if (void* q = reinterpret_cast<Unk_f20690_View*>(bar)->field_4c0)
            Unk_1500ea0(p, q);
    }
    Unk_f25290(parts);
    Unk_ViewOf<Unk_23fd330>(self, "LiveCommViewBattle")->Unk_SetPlayers(game);
    self->field_544 = true;
    if (Unk_24ba668->field_c0 != nullptr)
        Unk_ffa7d0(Unk_24ba668->field_c0);
    Unk_104e050(Unk_24ba598);
}
