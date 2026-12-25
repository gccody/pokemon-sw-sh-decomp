// Scope: common
//
// The team select app's start (0x710142d8e0).
#include "contents/common/app_start.h"

class Unk_243a9d0 : public Unk_23f4660 {};
class Unk_142d8e0_Teams {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u32 kind);
};
struct Unk_142dc10_Data {
    u8 _0[0x60];
    Unk_142d8e0_Teams* field_60;
};
Unk_142dc10_Data* Unk_142dc10(void* app);
void Unk_1433970(Unk_142dc10_Data* data);
u32 Unk_e7eb40(void* messages, void* name, u32 language);

// What the view is told: which kinds there are, a message and names.
struct Unk_142d8e0_Info {
    u32 field_0 = 0;
    bool field_4 = false;
    bool field_5 = false;
    bool field_6 = false;
    s32 field_8 = -1;
    u64 field_10[2] = {};
    u64 field_20[2] = {};
    u64 field_30[2] = {};
    u64 field_40[2] = {};
};
struct Unk_14334e0;
struct Unk_14334e0_arg1;
void Unk_14334e0_set(Unk_14334e0* self, const Unk_14334e0_arg1* value);
static const Unk_5cfad0_Literal Unk_243a930("common/btl_team.dat");

struct Unk_142d8e0_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_142d8e0_Teams* field_700;
};
PKMN_OFFSET_ASSERT(Unk_142d8e0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_142d8e0_Self, field_700, 0x700);

// 0x710142d8e0
void Unk_142d8e0(Unk_142d8e0_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_142dc10_Data* data = Unk_142dc10(self);
    data->field_60 = self->field_700;
    Unk_1433970(data);
    {
        void* messages = self->field_b8;
        Unk_5cfaf0_Name name = Unk_243a930.Unk_5cfad0();
        Unk_e7e890(messages, &name, 10);
    }
    u32 file;
    {
        void* messages = self->field_b8;
        Unk_5cfaf0_Name name = Unk_243a930.Unk_5cfad0();
        file = Unk_e7eb40(messages, &name, 10);
    }
    Unk_239a418_Ref<Unk_243a9d0> view = Unk_AddView<Unk_243a9d0>(self, "ViewTeamSelect");
    Unk_142d8e0_Info info;
    Unk_142d8e0_Teams* teams = self->field_700;
    info.field_0 = 0;
    info.field_4 = teams->vf7(0);
    info.field_5 = teams->vf7(1);
    info.field_6 = teams->vf7(2);
    info.field_8 = file;
    info.field_10[0] = 0xa189a578bba8989f;
    info.field_10[1] = 0xa189a478bba896ec;
    info.field_30[0] = 0xa189a678bba89a52;
    info.field_30[1] = 0x2d9c444f0697f15f;
    info.field_40[0] = 0xfc034a2c3f5f7e37;
    info.field_40[1] = 0x39bd22893ca69c3b;
    Unk_14334e0_set(reinterpret_cast<Unk_14334e0*>(view.m_ptr),
                    reinterpret_cast<const Unk_14334e0_arg1*>(&info));
    Unk_AddView<Unk_23f6118>(self, "CommonOptionBar");
    Unk_AddView<Unk_23f6218>(self, "SystemMessageView");
}
