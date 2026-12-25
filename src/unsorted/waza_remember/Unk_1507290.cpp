// Scope: common
//
// The start of the app where a Pokemon remembers moves (0x7101507290).
#include "contents/common/app_start.h"

// How the app was opened.
struct Unk_1507290_Args {
    u8 _0[0x18];
    bool field_18;
};
class Unk_2446950 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1507290_Args* field_60;
};
class Unk_2446d08 : public Unk_23f4660 {
public:
    Unk_1507290_Args* field_5d0;

    void Set(Unk_1507290_Args* args) { field_5d0 = args; }
};
class Unk_2446c08 : public Unk_23f4660 {
public:
    Unk_1507290_Args* field_5d0;

    void Set(Unk_1507290_Args* args) { field_5d0 = args; }
};
struct Unk_1507290_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<2> field_550;
    void* field_720;
    Unk_1507290_Args* field_728;
};
PKMN_OFFSET_ASSERT(Unk_1507290_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1507290_Self, field_728, 0x728);
Unk_239f910* Unk_c3f9b0(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource);
void Unk_15076f0(void* app);
u32 Unk_c43ed0(u64 a0, u32 a1, u32 a2, u32 a3);
extern u64 Unk_24ba638;

// 0x7101507290
void Unk_1507290(Unk_1507290_Self* self) {
    Unk_e7c0f0(self, &self->field_550, 0x2000000);
    self->field_550.Unk_Add(1, 0x80000, Unk_c3f9b0);
    Unk_78f150(self);
    Unk_15076f0(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_LoadMessages(self, "common/waza_remember.dat");
    Unk_LoadMessages(self, "common/wazainfo.dat");
    Unk_2446950* data = Unk_AppData<Unk_2446950>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_728;
    Unk_239a418_Ref<Unk_2446d08> background = Unk_AddView<Unk_2446d08>(self, "WazaBgView");
    Unk_239a418_Ref<Unk_2446c08> view = Unk_AddView<Unk_2446c08>(self, "WazaRemenberView");
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_AddView<Unk_23f6218>(self, "SystemMessageView");
    background.m_ptr->Set(self->field_728);
    view.m_ptr->Set(self->field_728);
    if (self->field_728->field_18)
        Unk_c43ed0(Unk_24ba638, 0, 0, 2);
}
