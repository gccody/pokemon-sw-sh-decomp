// Scope: common
//
// The box's "menu" state (vtable 0x71023c70d0): its vf9, type and thunks
// are tools/vtables.py's.
#include "contents/common/views.h"
#include "contents/pokebox/Unk_box.h"

struct Unk_aa4670;
u32 Unk_aa4670_getField684(const Unk_aa4670* self);
struct Unk_aab1a0;
bool Unk_aab1a0_getField680(const Unk_aab1a0* self);
// The menu's answers, by their index: whether there's one, and its text.
u32 Unk_aa4420(u64 view, u32 index);
Unk_239a418_Ref<Unk_239a418> Unk_aa43f0(u64 view, u32 index);
struct Unk_23f6218_Mode;
void Unk_eb7e40(Unk_23f6218_Mode* self, u32 mode);

class Unk_23c70d0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    void Unk_a84900(u32 value);

    Unk_23c81e8* field_78;
    Unk_23f6218* field_80;
};

// 0x7100a83330
void Unk_23c70d0::vf7() {
    field_70 = Unk_d0c0_String("menu");
    field_78 = Unk_BoxTopView(this);
    UNK_CHECK(field_78 != nullptr);
    if (Unk_aab1a0_getField680(reinterpret_cast<const Unk_aab1a0*>(field_78)))
        field_78->Unk_aa50d0(true);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
    Unk_eb8930_Params params;
    Unk_eb8ec0_Params menu;
    params.field_0 = field_78->Unk_aa5350().m_ptr;
    params.field_12 = field_78->Unk_GetField681();
    Unk_239a418** messages = reinterpret_cast<Unk_239a418**>(&menu.field_0);
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_aa4420(reinterpret_cast<u64>(field_78), i) == 0)
            break;
        messages[i] = Unk_aa43f0(reinterpret_cast<u64>(field_78), i).m_ptr;
    }
    menu.field_3c = Unk_aa4670_getField684(reinterpret_cast<const Unk_aa4670*>(field_78));
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(field_80), 5);
    field_80->vf17(params, menu);
}

// 0x7100a84900
void Unk_23c70d0::Unk_a84900(u32 value) {
    Unk_23c63c8* app = Unk_BoxApp(this);
    Unk_23c63c8_Data* data = app->Unk_GetField70();
    data->field_1a4 = value;
    u32 arg1 = 2;
    u32 arg2 = 0;
    u32 arg3 = 0;
    field_78->Unk_aaaf10(&arg1, &arg2, &arg3);
    data->field_4c = arg1;
    data->field_50 = arg3;
    data->field_52 = field_78->Unk_GetField614();
    data->field_19c = field_78->Unk_GetField618();
    app->Unk_SetField64(2);
}
