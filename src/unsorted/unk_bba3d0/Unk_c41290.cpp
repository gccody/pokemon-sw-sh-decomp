// Scope: common
//
// The evolution scene's app: its start (0x7100c41290).
#include "contents/common/app_start.h"

struct Unk_ee72b0_Owner;
Unk_239a418_Ref<Unk_239a418> Unk_ee78c0(const Unk_ee72b0_Owner* owner);
Unk_239f910* Unk_c3f060(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource);
struct Unk_c41290_Args {
    u8 _0[0x20];
    s32 field_20;
};
struct Unk_c41290_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<2> field_550;
    Unk_c41290_Args* field_720;
    void* field_728;
};
PKMN_OFFSET_ASSERT(Unk_c41290_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_c41290_Self, field_720, 0x720);
struct Unk_24ba5a8_Data {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;
void* Unk_c415b0(void* app);
void Unk_c3fdb0(void* data);

// The app's data.
class Unk_23db1b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_c41290_Args* field_60;
    u32 field_68;
    u32 field_6c;
};

// 0x7100c41290
void Unk_c41290(Unk_c41290_Self* self) {
    Unk_e7c0f0(self, &self->field_550, 0x3200000);
    self->field_550.Unk_Add(1, 0x3100000, Unk_c3f060);
    Unk_78f150(self);
    self->field_728 = Unk_78f240(self);
    Unk_794e80(self);
    Unk_c415b0(self);
    Unk_23db1b8* data = Unk_AppData<Unk_23db1b8>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_720;
    Unk_c3fdb0(data);
    Unk_LoadMessages(self, "common/shinka_demo.dat");
    {
        Unk_239a418_Ref<Unk_239a418> owner(Unk_24ba5a8->field_88);
        Unk_AddView<Unk_23f6218>(self,
                                 Unk_ee78c0(reinterpret_cast<const Unk_ee72b0_Owner*>(owner.m_ptr)),
                                 "SystemMessageView");
    }
    data->field_6c = self->field_720->field_20 == 1 ? 1 : 2;
}
