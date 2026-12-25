// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x7100f135a0 0x7100f136e0 0x7100f13730 0x7100f137a0 0x7100f137f0
class Unk_23fb4d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_23fb4d0() override;
    // 0x7100f135f0
    // 0x7100f13780
    // 0x7100f13790
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_23fb4d0::~Unk_23fb4d0() = default;
