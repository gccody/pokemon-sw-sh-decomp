// Scope: common
//
// The Pokedex's "register_start" state (vtable 0x7102449eb0): its type and
// thunks are tools/vtables.py's.
#include "contents/pokedex/Unk_register.h"

class Unk_2449eb0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2449670* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
};

// NON_MATCHING: the lookup of "SystemMessageView" isn't inlined here. It is, and
// this matches, with Unk_2449670::Unk_GetType inline; but then this file emits a
// larger copy of Unk_a7bb80<Unk_2449670> than the one the linker kept (the
// original at 0x710153f320), and check.py takes this one for it.
// 0x71015477f0
void Unk_2449eb0::vf7() {
    field_70 = Unk_d0c0_String("register_start");
    field_78 = Unk_StateView<Unk_2449670>(this, "ViewDetails");
    UNK_CHECK(field_78 != nullptr);
    Unk_23f6218* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_80 = view;
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
    Unk_eb8930_Params params;
    Unk_239a418_Ref<Unk_239a418> message = Unk_1541340(
        field_78, 0, reinterpret_cast<u64>(Unk_RegisterData(Unk_RegisterApp(this))->field_8), 0, 0);
    params.field_0 = message.m_ptr;
    field_80->Unk_eb8930(params);
    field_88 = 0;
}
