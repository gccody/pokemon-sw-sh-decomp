// Scope: common
//
// A pokecamp node on gflib3's node (Unk_241b0c0, vtable 0x710241b0d0) with
// nothing of its own: its constructor hangs a node of its own from it. Its
// destructor is implicit (its D2 is the node's). vf_type is the key function:
// its vtable, its D0 and the destructor thunks are this TU's. Placeholder
// names: rename once the class is known.
#include "contents/pokecamp/source/Unk_1159b90.h"

// claims Unk_241b0c0
class Unk_241b0c0 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    Unk_241b0c0() { Unk_1159b90_AddNode(this); }

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_241b0c0) == 0x290, "Unk_241b0c0");

// 0x7101159b90
template Unk_241b0c0* Unk_New::Create<Unk_241b0c0>(Unk_239a418_Allocator* allocator);

// 0x7101159cd0, thunks 0x7101159d60 (+0x48) and 0x7101159dd0 (+0x50); with
// the vtable, the D0 0x7101159cc0 and the destructor thunks 0x7101159d40,
// 0x7101159d50 (+0x48), 0x7101159e40 and 0x7101159e50 (+0x50).
const Unk_239a418_Type* Unk_241b0c0::vf_type() {
    return Unk_GetType();
}
