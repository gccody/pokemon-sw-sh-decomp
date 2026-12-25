// Scope: common
// The factory of an object on gflib3's reference-counted one with two
// interfaces. Placeholder names (classes after their vtables).
#include <types.h>

#include "gflib3/Unk_New.h"

// vtable 0x71023b8fb8: an interface.
class Unk_23b8fb8 {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;
};

// vtable 0x71023b8fd0: an interface.
class Unk_23b8fd0 {
public:
    virtual void vf0() = 0;
};

// vtable 0x710240b368, 0x70 bytes.
class Unk_240b368 : public Unk_23b8fb8, public Unk_23b8fd0, public Unk_239a418 {
public:
    void vf0() override;
    void vf1() override;
    const Unk_239a418_Type* vf_type() override;
};
PKMN_SIZE_ASSERT(Unk_240b368, 0x70);

// 0x710104ddb0
Unk_239a418_Ref<Unk_240b368> Unk_104ddb0(void* allocator) {
    return Unk_239a418_Ref<Unk_240b368>(
        Unk_New().Create<Unk_240b368>(static_cast<Unk_239a418_Allocator*>(allocator)));
}
