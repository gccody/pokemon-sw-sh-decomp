// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x7100fcf5e0 0x7100fcf720 0x7100fcf770 0x7100fcf7e0 0x7100fcf830
class Unk_2403780 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_2403780() override;
    // 0x7100fcf630
    // 0x7100fcf7c0
    // 0x7100fcf7d0
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_2403780::~Unk_2403780() = default;
