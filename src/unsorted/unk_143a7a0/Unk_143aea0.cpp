// Scope: common
//
// The views of the tips' app (0x710143aea0): its list, the tips view, the
// option bar and the system messages, which all have to be there.
#include "contents/common/framework.h"
#include "contents/common/views.h"

// The list of tips (vtable 0x710243b800: "ViewTipList").
class Unk_243b800 : public Unk_23f4660 {
public:
    static constexpr char field_name[] = "ViewTipList";

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

struct Unk_143aea0_Self : public Unk_23f43c8 {
    Unk_243b800* field_78;
    Unk_23f64b0* field_80;
    Unk_23f6118* field_88;
    Unk_23f6218* field_90;
};
PKMN_OFFSET_ASSERT(Unk_143aea0_Self, field_90, 0x90);

// 0x710143aea0
void Unk_143aea0(void* a0) {
    Unk_143aea0_Self* self = static_cast<Unk_143aea0_Self*>(a0);
    Unk_a7bb80_Views* views = Unk_StateViews(self);
    Unk_243b800* list = views->Unk_a7bb80<Unk_243b800>(Unk_243b800::field_name);
    self->field_78 = list;
    UNK_CHECK(self->field_78 != nullptr);
    Unk_23f64b0* tips = views->Unk_a7bb80<Unk_23f64b0>("TipsView");
    self->field_80 = tips;
    UNK_CHECK(self->field_80 != nullptr);
    Unk_23f6118* bar = views->Unk_a7bb80<Unk_23f6118>("optionbar");
    self->field_88 = bar;
    UNK_CHECK(self->field_88 != nullptr);
    Unk_23f6218* message = views->Unk_a7bb80<Unk_23f6218>("message");
    self->field_90 = message;
    UNK_CHECK(self->field_90 != nullptr);
}
