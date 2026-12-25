// Scope: common
//
// The Pokedex's "message" state (vtable 0x7102448888): its type and thunks
// are tools/vtables.py's.
#include "contents/common/views.h"
#include "contents/pokedex/Unk_dex.h"

void Unk_152bd90(void* self, u32 arg);
Unk_239a418_Ref<Unk_239a418> Unk_152e2d0(void* self);
u32 Unk_152e4f0(u64 self);

class Unk_2448878 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_24482c0* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
};

// 0x71015330c0
void Unk_2448878::vf7() {
    field_70 = Unk_d0c0_String("message");
    field_78 = Unk_StateView<Unk_24482c0>(this, "ViewList");
    UNK_CHECK(field_78 != nullptr);
    Unk_152bd90(field_78, 0);
    Unk_23f6218* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_80 = view;
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(field_80), false);
    Unk_eb8930_Params params;
    params.field_0 = Unk_152e2d0(field_78).m_ptr;
    params.field_10 = false;
    field_80->Unk_eb8930(params);
    field_88 = Unk_152e4f0(reinterpret_cast<u64>(field_78));
}
