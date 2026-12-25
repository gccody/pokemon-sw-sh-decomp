// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x7100b13cc0 0x7100b13e00 0x7100b13e50 0x7100b13ec0 0x7100b13f10
class Unk_23cddf8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_23cddf8() override;
    // 0x7100b13d10
    // 0x7100b13ea0
    // 0x7100b13eb0
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_23cddf8::~Unk_23cddf8() = default;
