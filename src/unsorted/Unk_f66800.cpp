// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x7100f66620 0x7100f66760 0x7100f667b0 0x7100f66820 0x7100f66870
class Unk_23ff1c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_23ff1c0() override;
    // 0x7100f66670
    // 0x7100f66800
    // 0x7100f66810
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_23ff1c0::~Unk_23ff1c0() = default;
