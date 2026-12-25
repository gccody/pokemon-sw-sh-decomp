// Scope: common
//
// The rental teams' "menu" state (vtable 0x7102430180): it asks what to do
// with a team.
#include "contents/common/framework.h"
#include "contents/common/views.h"

// The app's view (vtable 0x710242fb30: "ViewTop"): the menu's text, and its
// answers' by their index.
class Unk_242fb30 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_239a418> Unk_131ef40(void* view);
Unk_239a418_Ref<Unk_239a418> Unk_131f110(u64 view, u32 index);
struct Unk_23f6218_Mode;
void Unk_eb7e40(Unk_23f6218_Mode* self, u32 mode);

class Unk_2430170 : public Unk_23f43c8 {
public:
    ~Unk_2430170() override;
    void vf7() override;

    Unk_242fb30* field_78;
    Unk_23f6218* field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_2430170, field_88, 0x88);

// 0x71013240a0
void Unk_2430170::vf7() {
    field_70 = Unk_d0c0_String("menu");
    field_78 = Unk_StateView<Unk_242fb30>(this, "ViewTop");
    UNK_CHECK(field_78 != nullptr);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
    Unk_eb8930_Params message;
    message.field_0 = Unk_131ef40(field_78).m_ptr;
    Unk_eb8ec0_Params choice;
    choice.field_0.field_0 = Unk_131f110(reinterpret_cast<u64>(field_78), 0).m_ptr;
    choice.field_0.field_8 = Unk_131f110(reinterpret_cast<u64>(field_78), 1).m_ptr;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(field_80), 5);
    field_80->vf17(message, choice);
}
