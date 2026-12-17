// Scope: common
//
// A class on gflib3's reference-counted object (vtable 0x710242f498): two
// references and two holders (Unk_236d3d8, Unk_236d658). Its destructor is
// its key function: its vtable and thunks are emitted here. Placeholder
// names: rename once the class is known.
#include "unsorted/Unk_236d3d8.h"

class Unk_242f498 : public Unk_239a418 {
public:
    // Its type, whose parent is the object's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_242f498() override;
    // 0x71013083e0, inline: it comes out with the vtable here, and so do its
    // thunks (0x71013084d0 at +0x48, 0x71013084e0 at +0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_236d3d8 field_70;
    Unk_236d658 field_180;
};
static_assert(sizeof(Unk_242f498) == 0x290, "Unk_242f498");
static_assert(__builtin_offsetof(Unk_242f498, field_180) == 0x180, "Unk_242f498::field_180");

// 0x7101307bb0, its D0 and thunks for +0x48 and +0x50
Unk_242f498::~Unk_242f498() {}
