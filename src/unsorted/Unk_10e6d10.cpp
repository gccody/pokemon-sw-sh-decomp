// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x71010e6b30 0x71010e6c70 0x71010e6cc0 0x71010e6d30 0x71010e6d80
class Unk_2416388 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_2416388() override;
    // 0x71010e6b80
    // 0x71010e6d10
    // 0x71010e6d20
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_2416388::~Unk_2416388() = default;
