// Scope: common
//
// The hair salon app's start (0x7100ef1630).
#include <cstring>

#include "contents/common/app_start.h"

struct Unk_ef1bc0_Result {
    u8 _0[0x90];
};
struct Unk_c338a0;
void Unk_c338a0_set(Unk_c338a0* self);
void Unk_c33950(void* a0, bool a1);
struct Unk_ef1a30_Model {
    u8 _0[0x58];
    Unk_ef1bc0_Result field_58;

    void Set(const Unk_ef1bc0_Result& value) { std::memcpy(&field_58, &value, sizeof(value)); }
};
struct Unk_ef1a30_Data {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x1f8 - 0x68];
    Unk_ef1a30_Model* field_1f8;
    Unk_239a418_Ref<Unk_ee49b0_Place> field_200;
};
PKMN_OFFSET_ASSERT(Unk_ef1a30_Data, field_1f8, 0x1f8);
Unk_ef1a30_Data* Unk_ef1a30(void* app);

class Unk_23f9048 : public Unk_23f4660 {
public:
    Unk_ef1a30_Data* field_5d0;
};
struct Unk_ef1630_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    void* field_700;
    Unk_23f9048* field_708;
    u32 field_710;
};
PKMN_OFFSET_ASSERT(Unk_ef1630_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_ef1630_Self, field_700, 0x700);
Unk_ef1bc0_Result Unk_ef1bc0(void* app);

struct Unk_13575e0;
bool Unk_13575e0_check(const Unk_13575e0* self);
struct Unk_24ba4e0_Data {
    u8 _0[0x1f0];
    Unk_239a418_Ref2<Unk_239a418> field_1f0;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_ea3d10;
struct Unk_ea3d10_Result {
    u8 _0[0xe0];
    u32 field_e0;
};
Unk_ea3d10_Result* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
extern Unk_ea3d10* Unk_24ba608;

// 0x7100ef1630
void Unk_ef1630(Unk_ef1630_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x4000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_ef1a30_Data* data = Unk_ef1a30(self);
    data->field_60 = self->field_700;
    data->field_200 = Unk_ee49b0(self->field_8, false);
    data->field_200.m_ptr->field_140 = 0x61;
    data->field_200.m_ptr->vf13(1);
    Unk_LoadMessages(self, "common/hairsalon.dat");
    Unk_LoadMessages(self, "common/dressup_item_name.dat");
    Unk_AddView<Unk_23f6118>(self, Unk_239a418_Ref2<Unk_239a418>(data->field_200.m_ptr),
                             "CommonOptionBar");
    self->field_708 = Unk_AddView<Unk_23f9048>(self, "HairsalonTopView").Get();
    self->field_708->field_5d0 = data;
    Unk_AddView<Unk_23f6218>(self, Unk_239a418_Ref2<Unk_239a418>(data->field_200.m_ptr),
                             "SystemMessageView");
    if (!Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(
            Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f0).m_ptr))) {
        self->field_710 = Unk_ea3d10_getField70Ptr(Unk_24ba608)->field_e0;
        Unk_ea3d10_getField70Ptr(Unk_24ba608)->field_e0 = 1;
    }
    data->field_1f8->Set(Unk_ef1bc0(self));
    Unk_c338a0_set(reinterpret_cast<Unk_c338a0*>(data->field_1f8));
    Unk_c33950(data->field_1f8, false);
}
