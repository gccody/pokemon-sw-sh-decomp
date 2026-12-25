// Scope: common
//
// The start of the app where Pokemon are chosen for a battle (0x71008d0fb0).
#include "contents/common/app_start.h"

class Unk_23bbd50 : public Unk_23f4660 {
public:
    void Set(void* args) { field_5d0 = args; }

    void* field_5d0;
};
class Unk_23bbe68 : public Unk_23f4660 {
public:
    void Set(void* args) { field_a50 = args; }

    u8 _5d0[0xa50 - 0x5d0];
    void* field_a50;
};
class Unk_23bbb80 : public Unk_23f4660 {
public:
    void* field_5d0;
};

void Unk_8e04c0(void* a0, u8 a1);
struct Unk_8d0fb0_Args {
    s32 field_0;
    u8 _4[0x10 - 0x4];
    u8 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    u8 _20[0x8c - 0x20];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_8d0fb0_Args, field_8c, 0x8c);
struct Unk_8d1310_Data {
    u8 _0[0x60];
    Unk_8d0fb0_Args* field_60;
    u8 _68[0x8];
    Unk_239a418_Ref<Unk_239a418> field_70;

    void Set(Unk_8d0fb0_Args* args) {
        if (args->field_18.m_ptr != nullptr)
            field_70 = args->field_18;
        field_60 = args;
        if (args->field_18.m_ptr == nullptr)
            Unk_8e04c0(field_70.m_ptr, args->field_10);
    }
};
Unk_8d1310_Data* Unk_8d1310(void* app);
struct Unk_8d0fb0_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_8d0fb0_Args* field_700;
    Unk_23bbb80* field_708;
};
PKMN_OFFSET_ASSERT(Unk_8d0fb0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_8d0fb0_Self, field_700, 0x700);

// 0x71008d0fb0
void Unk_8d0fb0(Unk_8d0fb0_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_8d1310_Data* data = Unk_8d1310(self);
    data->Set(self->field_700);
    self->field_700->field_8c = 4;
    {
        Unk_239a418_Ref<Unk_23bbd50> view = Unk_AddView<Unk_23bbd50>(self, "ViewSelect");
        view.m_ptr->Set(self->field_700);
    }
    {
        Unk_239a418_Ref<Unk_23bbe68> view = Unk_AddView<Unk_23bbe68>(self, "ViewAllParty");
        view.m_ptr->Set(self->field_700);
    }
    {
        Unk_239a418_Ref<Unk_23bbb80> view = Unk_AddView<Unk_23bbb80>(self, "ViewTimer");
        self->field_708 = view.Get();
    }
    self->field_708->field_5d0 = self->field_700;
    Unk_AddView<Unk_23f6218>(self, "ViewSysMsg");
    {
        Unk_239a418_Ref<Unk_23f6118> bar = Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    }
    if (self->field_700->field_0 != 1)
        self->field_544 = true;
    Unk_LoadMessages(self, "common/btl_pokeselect.dat");
}
