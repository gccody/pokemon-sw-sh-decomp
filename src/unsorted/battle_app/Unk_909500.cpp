// Scope: common
//
// The start of the battle's app (0x7100909500): its heap, its data, its fonts and message files,
// and its views. Placeholder names: rename once the classes are known.
#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "contents/common/app_start.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/battle_app/Unk_90e980.h"

// The views (their creators' wrappers are in src/gflib3/create/Unk_790140.cpp).
class Unk_23bda50 : public Unk_23f4660 {};
class Unk_23bd220 : public Unk_23f4660 {};
class Unk_23be300 : public Unk_23f4660 {};
class Unk_23bf6a8 : public Unk_23f4660 {};
class Unk_23be868 : public Unk_23f4660 {};
class Unk_23be058 : public Unk_23f4660 {};
class Unk_23bd4b8 : public Unk_23f4660 {};
class Unk_23bfd60 : public Unk_23f4660 {
public:
    void Unk_SetBattle(void* battle, void* object) {
        field_608 = battle;
        field_610 = object;
    }

    alignas(8) u8 field_5d0[0x608 - 0x5d0];
    void* field_608;
    void* field_610;
};
PKMN_OFFSET_ASSERT(Unk_23bfd60, field_608, 0x608);
class Unk_23bd900 : public Unk_23f4660 {};
class Unk_23be4d0 : public Unk_23f4660 {};
class Unk_23bee08 : public Unk_23f4660 {};
class Unk_23bf300 : public Unk_23f4660 {};
class Unk_23be158 : public Unk_23f4660 {};
class Unk_23f6c80 : public Unk_23f4660 {};
class Unk_23be978 : public Unk_23f4660 {};
class Unk_23bd6b8 : public Unk_23f4660 {
public:
    void Unk_SetBattle(Unk_c6e010_Callable callable) { field_5e0 = callable; }

    alignas(8) u8 field_5d0[0x5e0 - 0x5d0];
    Unk_c6e010_Callable field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_23bd6b8, field_5e0, 0x5e0);
class Unk_23bd5b8 : public Unk_23f4660 {};

// The app: the battle it's for, and the views it keeps at hand.
struct Unk_909500_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<2> field_550;
    u8 _720[0x728 - 0x720];
    Unk_23b9048* field_728;
    Unk_23bda50* field_730;
    Unk_23bd4b8* field_738;
    Unk_23be4d0* field_740;
    Unk_23be058* field_748;
    Unk_23bd6b8* field_750;
};
PKMN_OFFSET_ASSERT(Unk_909500_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_909500_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_909500_Self, field_750, 0x750);

Unk_239f910* Unk_14de000(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource);
Unk_23f4660_Name Unk_7950c0(const char* path);
void Unk_901450(u32 a0);
void Unk_907d60(void* data);
void Unk_907e50(void* data);
void* Unk_90a310(void* app);
struct Unk_90a4a0_Self;
void Unk_90a4a0(Unk_90a4a0_Self* parts, void* app, void* data, void* heap);
u64 Unk_917ad0_get();
void Unk_ebb020(void* view, u64 name);
extern const Unk_5cfad0_Literal Unk_23f6b78;
// The message files it needs, with the blacklist's.
static const Unk_5cfad0_Literal Unk_23bdcf8("common/btl_app.dat");
static const Unk_5cfad0_Literal Unk_23bdd10("common/btl_state.dat");
static const Unk_5cfad0_Literal Unk_23bdd28("common/iteminfo.dat");
static const Unk_5cfad0_Literal Unk_23bdd40("common/tokuseiinfo.dat");
static const Unk_5cfad0_Literal Unk_23bdd58("common/level_up.dat");

// The functions of the callable that gives the spectators' view the battle: it holds the app
// (src/unsorted/leaf/Unk_9082d0.cpp).
struct Unk_913870;
struct Unk_913890;
struct Unk_913890_arg1;
struct Unk_9138a0;
struct Unk_9138a0_arg1;
u64 Unk_913870_get(const Unk_913870* self) __attribute__((visibility("hidden")));
void Unk_913880_update() __attribute__((visibility("hidden")));
void Unk_913890_set(const Unk_913890* self, Unk_913890_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_9138a0_set(const Unk_9138a0* self, Unk_9138a0_arg1* value)
    __attribute__((visibility("hidden")));

// 0x7100909500
void Unk_909500(Unk_909500_Self* self) {
    void* heap = Unk_e7c0f0(self, &self->field_550, 0x1600000);
    self->field_550.Unk_Add(1, 0x100000, Unk_14de000);
    Unk_78f150(self);
    Unk_794e80(self);
    Unk_78f240(self);
    Unk_23bdd98* data = static_cast<Unk_23bdd98*>(Unk_90a310(self));
    Unk_907d60(data);
    Unk_907e50(data);
    data->field_370 = self->field_728;
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_32_00.bffnt"), "font_fs_32_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_42_00.bffnt"), "font_fs_42_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_72_00.bffnt"), "font_fs_72_00.bffnt");
    Unk_LoadMessages(self, Unk_23bdcf8.Unk_5cfad0());
    Unk_LoadMessages(self, Unk_23bdd10.Unk_5cfad0());
    Unk_LoadMessages(self, Unk_23bdd28.Unk_5cfad0());
    Unk_LoadMessages(self, Unk_23bdd40.Unk_5cfad0());
    Unk_LoadMessages(self, Unk_23f6b78.Unk_5cfad0());
    Unk_LoadMessages(self, Unk_23bdd58.Unk_5cfad0());
    {
        Unk_239a418_Ref<Unk_23bda50> view = Unk_AddView<Unk_23bda50>(self, "TopView");
        self->field_730 = view.Get();
    }
    Unk_AddView<Unk_23bd220>(self, "BossView");
    Unk_AddView<Unk_23be300>(self, "View_SelectAction");
    Unk_AddView<Unk_23bf6a8>(self, "TargetSelectView");
    Unk_AddView<Unk_23be868>(self, "BallSelectView");
    {
        Unk_239a418_Ref<Unk_23be058> view = Unk_AddView<Unk_23be058>(self, "RemainTimeView");
        self->field_748 = view.Get();
    }
    {
        Unk_239a418_Ref<Unk_23bd4b8> view = Unk_AddView<Unk_23bd4b8>(self, "CommonBGView");
        self->field_738 = view.Get();
    }
    Unk_23bfd60* info;
    {
        Unk_239a418_Ref<Unk_23bfd60> view = Unk_AddView<Unk_23bfd60>(self, "InfoView");
        info = view.Get();
    }
    Unk_AddView<Unk_23bd900>(self, "TokuseiView");
    {
        Unk_239a418_Ref<Unk_23be4d0> view = Unk_AddView<Unk_23be4d0>(self, "BlackView");
        self->field_740 = view.Get();
    }
    Unk_AddView<Unk_23bee08>(self, "ActionSelectSubView");
    Unk_AddView<Unk_23bee08>(self, "WazaSelectSubView");
    Unk_AddView<Unk_23bf300>(self, "OpponentInfoView");
    Unk_AddView<Unk_23be158>(self, "View_SelectWaza");
    Unk_AddView<Unk_23f6c80>(self, "WazaInfoView");
    Unk_AddView<Unk_23be978>(self, "RaidResultView");
    {
        Unk_239a418_Ref<Unk_23bd6b8> view = Unk_AddView<Unk_23bd6b8>(self, "SpectatorViewName");
        self->field_750 = view.Get();
    }
    Unk_AddView<Unk_23bd5b8>(self, "FogView");
    {
        Unk_239a418_Ref<Unk_23f64b0> tips = Unk_AddView<Unk_23f64b0>(self, "TipsView");
        Unk_ebb020(tips.m_ptr, 0xb953136e7bc1c991);
    }
    Unk_AddView<Unk_23f6218>(self, "SysMessageView");
    Unk_AddView<Unk_23f6118>(self, "OptionBarView");
    Unk_90a4a0(reinterpret_cast<Unk_90a4a0_Self*>(&data->field_638), self, data, heap);
    data->field_458[0].field_8 = Unk_917ad0_get();
    data->field_458[1].field_8 = Unk_917ad0_get();
    info->Unk_SetBattle(data->field_370, data->field_380.m_ptr);
    self->field_750->Unk_SetBattle(Unk_c6e010_Callable(
        Unk_c6e010_Words(&Unk_913870_get, &Unk_913880_update, &Unk_913890_set, &Unk_9138a0_set),
        self));
    if (self->field_728->vf269() && self->field_728->vf267() != 2)
        Unk_901450(8);
}
