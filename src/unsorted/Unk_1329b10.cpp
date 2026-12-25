// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x7101329920 0x7101329a60 0x7101329ab0 0x7101329b20 0x7101329b70
class Unk_2430578 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_2430578() override;
    // 0x7101329970
    // 0x7101329b00
    // 0x7101329b10
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_2430578::~Unk_2430578() = default;
