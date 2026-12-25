// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x71010cc490 0x71010cc5d0 0x71010cc620 0x71010cc690 0x71010cc6e0
class Unk_2414368 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_2414368() override;
    // 0x71010cc4e0
    // 0x71010cc670
    // 0x71010cc680
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    virtual void vf7();
    virtual void vf8();
};

Unk_2414368::~Unk_2414368() = default;
