// Scope: common
// Two classes on Unk_23e99f0 (vtables 0x71023e9b60 and 0x71023e9c18). Neither
// has anything of its own to destroy, so its D2 is its base's and its
// destructor's key function emits only its D0 and the thunks of the
// interface at +0x48 here. Placeholder names: rename once the classes are
// known.
#include <types.h>
#include "gflib3/Unk_239a4c0.h"

// Unk_23e99f0 (src/unsorted/virtual/Unk_d39da0.cpp). Its destructor is
// inline: this TU's D0s and thunks inline it (vptrs, then field_58's release).
class Unk_23e99f0 : public Unk_239a4c0 {
public:
    ~Unk_23e99f0() override {}
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    u8 _54[0x4];
    Unk_239a418_Ref<Unk_239a418> field_58;
    u8 _60[0x30];
    u64 _90;
    u64 _98;
    u64 _a0;
    u64 _a8;
    u64 _b0;
    u64 _b8;
    u64 _c0;
    u64 _c8;
    u64 _d0;
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e99f0, field_d8, 0xd8);

class Unk_23e9b60 : public Unk_23e99f0 {
public:
    ~Unk_23e9b60() override;
};

class Unk_23e9c18 : public Unk_23e99f0 {
public:
    ~Unk_23e9c18() override;
};

// 0x7100d3b2b0: its key function (the D0; the thunks follow it)
// 0x7100d3b300
// 0x7100d3b350
Unk_23e9b60::~Unk_23e9b60() {}

// 0x7100d3b690: its key function (the D0; the thunks follow it)
// 0x7100d3b6e0
// 0x7100d3b730
Unk_23e9c18::~Unk_23e9c18() {}
