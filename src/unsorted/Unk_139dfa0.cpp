// Scope: common
// A class on gflib3's object, with its type getter. Placeholder name, after its vtable.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The destructor is the key function: the vtable comes out here, with the D0, the inline vf_type
// and the thunks of both. 0x710139ddb0 0x710139def0 0x710139df40 0x710139dfb0 0x710139e000
class Unk_2433620 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_2433620() override;
    // 0x710139de00
    // 0x710139df90
    // 0x710139dfa0
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};

Unk_2433620::~Unk_2433620() = default;
