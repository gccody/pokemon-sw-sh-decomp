// Scope: common
//
// The start of the app that shows a Pokemon's status (0x71012cabc0).
#include "contents/common/app_start.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

// How the app was opened.
struct Unk_12cabc0_Args {
    s32 field_0;
    u32 field_4;
    u8 _8[0x10 - 0x8];
    s32 field_10;
    u8 _14[0x3c - 0x14];
    u32 field_3c;
    u8 _40;
    bool field_41;
};
PKMN_OFFSET_ASSERT(Unk_12cabc0_Args, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12cabc0_Args, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_12cabc0_Args, field_41, 0x41);

class Unk_242d2f8 : public Unk_23f4660 {
public:
    void Unk_SetArgs(Unk_12cabc0_Args* args) { field_5e8 = args; }

    alignas(8) u8 _5d0[0x5e8 - 0x5d0];
    Unk_12cabc0_Args* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_5e8, 0x5e8);
class Unk_242e928 : public Unk_23f4660 {
public:
    void Unk_SetArgs(Unk_12cabc0_Args* args) { field_5d0 = args; }

    Unk_12cabc0_Args* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_242e928, field_5d0, 0x5d0);
class Unk_242d838 : public Unk_23f4660 {
public:
    void Unk_SetArgs(Unk_12cabc0_Args* args) { field_5e0 = args; }

    alignas(8) u8 _5d0[0x5e0 - 0x5d0];
    Unk_12cabc0_Args* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_242d838, field_5e0, 0x5e0);

// The four pages with the arguments at the same place.
class Unk_12cabc0_Page : public Unk_23f4660 {
public:
    void Unk_SetArgs(Unk_12cabc0_Args* args) { field_5d8 = args; }

    void* field_5d0;
    Unk_12cabc0_Args* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_12cabc0_Page, field_5d8, 0x5d8);
class Unk_242d4f8 : public Unk_12cabc0_Page {};
class Unk_242e438 : public Unk_12cabc0_Page {};
class Unk_242e268 : public Unk_12cabc0_Page {};
class Unk_242d978 : public Unk_12cabc0_Page {};

// The app's data.
class Unk_242ea28 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();

    void Unk_SetArgs(Unk_12cabc0_Args* args) { field_60 = args; }

    Unk_12cabc0_Args* field_60;
};
PKMN_OFFSET_ASSERT(Unk_242ea28, field_60, 0x60);

struct Unk_12cabc0_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<3> field_550;
    Unk_12cabc0_Args* field_740;
    void* field_748;
    Unk_236d3d8 field_750;
};
PKMN_OFFSET_ASSERT(Unk_12cabc0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_12cabc0_Self, field_750, 0x750);

Unk_239f910* Unk_12cddf0(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource);
void Unk_12cb830(void* app);
void Unk_12eef60(void* data, bool a1, bool a2);
Unk_23f4660_Name Unk_7950c0(const char* path);
Unk_23f4660_Name Unk_9bafd0(const char* path);
void Unk_12fe0b0(void* heap);

inline bool Unk_IsTraining(const Unk_12cabc0_Args* args) {
    return args->field_0 == 4 || args->field_0 == 5;
}

inline Unk_242ea28* Unk_12cabc0_Data(Unk_AppStart_App* app) {
    Unk_242ea28* data = Unk_AppData<Unk_242ea28>(app);
    UNK_CHECK(data != nullptr);
    return data;
}

// 0x71012cabc0
void Unk_12cabc0(Unk_12cabc0_Self* self) {
    if (self->field_740->field_41 && self->field_740->field_3c < 3 &&
        self->field_740->field_3c <= self->field_740->field_4)
        self->field_740->field_4 += self->field_740->field_3c - 3;
    bool large = self->field_740->field_10 != -1 && self->field_740->field_0 != 1;
    s32 kind = self->field_740->field_0;
    bool training = kind >= 4 && kind <= 5;
    u64 size = training ? 0x2487800 : 0x2b544cc;
    u64 second = 0x580000;
    if (!large && !training) {
        second = kind == 1 ? 0x580000 : 0x700000;
        size = kind == 1 ? 0x2087800 : 0x2207800;
    }
    void* heap = Unk_e7c0f0(self, &self->field_550, size);
    self->field_550.Unk_Add(1, large ? 0x20544cc : 0x1587800, Unk_12cddf0);
    self->field_550.Unk_Add(2, second, Unk_12cddf0);
    Unk_12cb830(self);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_12eef60(Unk_12cabc0_Data(self), self->field_740->field_0 == 1,
                self->field_740->field_10 != -1);
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_32_00.bffnt"), "font_fs_32_00.bffnt");
    Unk_LoadFont(self, Unk_7950c0("bin/font/bmp/font_fs_72_00.bffnt"), "font_fs_72_00.bffnt");
    Unk_239a418_Ref<Unk_242d2f8> bg = Unk_AddView<Unk_242d2f8>(self, "PokeStatusBgView");
    if (Unk_IsTraining(self->field_740)) {
        Unk_239a418_Ref<Unk_242e928> view =
            Unk_AddView<Unk_242e928>(self, "PokeStatusTrainingView");
        view.m_ptr->Unk_SetArgs(self->field_740);
    }
    Unk_239a418_Ref<Unk_242d838> info =
        Unk_AddViewFor<Unk_242d838>(self, bg.m_ptr, "PokeStatusInfoView");
    Unk_239a418_Ref<Unk_242d4f8> ability = Unk_AddView<Unk_242d4f8>(self, "PokeStatusAbilityView");
    Unk_239a418_Ref<Unk_242e438> skill = Unk_AddView<Unk_242e438>(self, "PokeStatusSkillView");
    Unk_239a418_Ref<Unk_242e268> ribbon = Unk_AddView<Unk_242e268>(self, "PokeStatusRibbonView");
    Unk_239a418_Ref<Unk_242d978> memo = Unk_AddView<Unk_242d978>(self, "PokeStatusMemoView");
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    info.m_ptr->Unk_SetArgs(self->field_740);
    ability.m_ptr->Unk_SetArgs(self->field_740);
    bg.m_ptr->Unk_SetArgs(self->field_740);
    skill.m_ptr->Unk_SetArgs(self->field_740);
    ribbon.m_ptr->Unk_SetArgs(self->field_740);
    memo.m_ptr->Unk_SetArgs(self->field_740);
    Unk_AddView<Unk_23f6218>(self, "SysMsgWindowView");
    Unk_LoadMessages(self, "common/status.dat");
    Unk_LoadMessages(self, "common/iteminfo.dat");
    Unk_LoadMessages(self, "common/tokuseiinfo.dat");
    Unk_LoadMessages(self, "common/ribbon.dat");
    Unk_LoadMessages(self, "common/trainermemo.dat");
    if (Unk_IsTraining(self->field_740))
        Unk_LoadMessages(self, "common/tokkun.dat");
    Unk_LoadMessages(self, "common/wazainfo.dat");
    Unk_LoadMessages(self, "common/gwazainfo.dat");
    Unk_12fe0b0(heap);
    Unk_12cabc0_Data(self)->Unk_SetArgs(self->field_740);
    Unk_5dd790_Request(self->field_750,
                       Unk_9bafd0("bin/appli/ribbon/data_table/status_ribbon.prmb"), self->field_8);
}
