// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x71010dea20 0x71010deb60 0x71010debb0 0x71010dec20 0x71010dec70
class Unk_24157b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_24157b8() override;
    // 0x71010dea70
    // 0x71010dec00
    // 0x71010dec10
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_24157b8::~Unk_24157b8() = default;
