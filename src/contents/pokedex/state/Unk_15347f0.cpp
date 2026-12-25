// Scope: common
//
// The Pokedex's "fly_error" state (vtable 0x7102448bc8): its type and thunks
// are tools/vtables.py's.
#include "contents/common/views.h"
#include "contents/pokedex/Unk_dex.h"

// The Pokedex's habitat view (vtable 0x7102448660: "ViewBunpu").
class Unk_2448660 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

Unk_239a418_Ref<Unk_239a418> Unk_15322b0(void* self);

class Unk_2448bb8 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_2448660* field_78;
    Unk_23f6218* field_80;
};

// 0x71015347f0
void Unk_2448bb8::vf7() {
    field_70 = Unk_d0c0_String("fly_error");
    field_78 = Unk_StateView<Unk_2448660>(this, "ViewBunpu");
    UNK_CHECK(field_78 != nullptr);
    Unk_23f6218* view = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    field_80 = view;
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(field_80), false);
    Unk_eb8930_Params params;
    params.field_0 = Unk_15322b0(field_78).m_ptr;
    field_80->Unk_eb8930(params);
}
