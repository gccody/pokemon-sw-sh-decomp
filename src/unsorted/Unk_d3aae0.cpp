// Scope: common
// A class on Unk_23e99f0 (vtable 0x71023e9aa8): it overrides vf5, vf9 and
// vf11, and has nothing of its own to destroy, so its D2 is its base's and
// its destructor's key function emits only its D0 and the thunks of the
// interface at +0x48 here. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_d3aae0.h"

class Unk_23e9aa8 : public Unk_23e99f0 {
public:
    ~Unk_23e9aa8() override;
};

// 0x7100d3b000: its key function (the D0; the thunks follow it)
// 0x7100d3b050
// 0x7100d3b0a0
Unk_23e9aa8::~Unk_23e9aa8() {}
