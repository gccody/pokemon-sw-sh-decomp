// Scope: common
//
// A pokecamp node on gflib3's node (Unk_2418e28, vtable 0x7102418e38) with
// nothing of its own: its constructor hangs a node of its own from it. Its
// destructor is implicit (its D2 is the node's). vf_type is the key function:
// its vtable, its D0 and the destructor thunks are this TU's. Placeholder
// names: rename once the class is known.
#include "contents/pokecamp/source/Unk_1159b90.h"

// claims Unk_2418e28
class Unk_2418e28 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    Unk_2418e28() { Unk_1159b90_AddNode(this); }

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_2418e28) == 0x290, "Unk_2418e28");

// 0x710111aae0
template Unk_2418e28* Unk_New::Create<Unk_2418e28>(Unk_239a418_Allocator* allocator);

// 0x710111ac20, thunks 0x710111acb0 (+0x48) and 0x710111ad20 (+0x50); with
// the vtable, the D0 0x710111ac10 and the destructor thunks 0x710111ac90,
// 0x710111aca0 (+0x48), 0x710111ad90 and 0x710111ada0 (+0x50).
const Unk_239a418_Type* Unk_2418e28::vf_type() {
    return Unk_GetType();
}
