// Scope: common
//
// The hatching scene's app: its start (0x7100efd580).
#include "contents/common/app_start.h"

Unk_239f910* Unk_efc820(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource);
struct Unk_efd580_Args {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8;
};
struct Unk_efd580_Self : Unk_AppStart_App {
    Unk_AppStart_Heap<2> field_550;
    Unk_efd580_Args* field_720;
    void* field_728;
};
PKMN_OFFSET_ASSERT(Unk_efd580_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_efd580_Self, field_720, 0x720);
extern Unk_AppStart_Heap<2>::Unk_Inner* Unk_27e0de8;
void* Unk_efd8b0(void* app);
void Unk_efcb90(void* data);
bool Unk_767950(void* pokemon, u32 a1);
void Unk_767b90(void* pokemon);
u32 Unk_13000b0(u64 pool, Unk_239a418_Ref<Unk_239a418> pokemon, u32 a2, u32 a3);
void Unk_136e8b0(u32 a0);

// The app's data.
class Unk_23f97b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_efd580_Args* field_60;
};

// 0x7100efd580
void Unk_efd580(Unk_efd580_Self* self) {
    Unk_e7c0f0(self, &self->field_550, 0x3200000);
    self->field_550.Unk_Add(1, 0x3100000, Unk_efc820);
    Unk_78f150(self);
    self->field_728 = Unk_78f240(self);
    Unk_794e80(self);
    Unk_efd8b0(self);
    Unk_23f97b8* data = Unk_AppData<Unk_23f97b8>(self);
    UNK_CHECK(data != nullptr);
    data->field_60 = self->field_720;
    Unk_efcb90(data);
    Unk_LoadMessages(self, "common/tamago_demo.dat");
    Unk_AddView<Unk_23f6218>(self, "SystemMessageView");
    if (Unk_767950(self->field_720->field_0.m_ptr, 2)) {
        Unk_767b90(self->field_720->field_0.m_ptr);
        self->field_720->field_8 =
            Unk_13000b0(reinterpret_cast<u64>(Unk_27e0de8->m_entries[0].field_0),
                        Unk_Ref(self->field_720->field_0.m_ptr), 8, 0);
        Unk_136e8b0(0);
    }
}
