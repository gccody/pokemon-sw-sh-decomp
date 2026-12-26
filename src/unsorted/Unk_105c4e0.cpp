// Scope: common
// The factory of an object on gflib3's reference-counted one, whose primary
// base is an interface: the reference it returns is to the interface's side.
#include <types.h>

#include "gflib3/Unk_New.h"

// vtable 0x710240c1d8: an interface.
class Unk_240c1d8 {
public:
    virtual void vf0() = 0;
    virtual void vf1(void* a1) = 0;
    virtual void vf2(const u32& a1) = 0;
};

// vtable 0x710240c0f0, 0x68 bytes.
class Unk_240c0f0 : public Unk_240c1d8, public Unk_239a418 {
public:
    void vf0() override;
    void vf1(void* a1) override;
    void vf2(const u32& a1) override;
    const Unk_239a418_Type* vf_type() override;
};
PKMN_SIZE_ASSERT(Unk_240c0f0, 0x68);

// 0x710105c4e0
Unk_239a418_Ref<Unk_240c0f0> Unk_105c4e0(void* allocator) {
    return Unk_239a418_Ref<Unk_240c0f0>(
        Unk_New().Create<Unk_240c0f0>(static_cast<Unk_239a418_Allocator*>(allocator)));
}
