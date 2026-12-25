// Scope: common
// Unk_23ceba0 (vtable 0x71023cebb0), a step on Unk_23f4e40 with a reference
// of its own (+0x88), made with a 0x28-byte argument it copies (+0x90) and
// added to a manager by 0x7100b2d8b0 (src/unsorted/Unk_8e1ef0.h). vf_type is its
// key function, so its vtables, its destructors and their thunks are emitted
// here. Slots 9 (0x7100b2dd60) and 10 (0x7100b2dd20) aren't decompiled yet. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"

// What it's made with.
struct Unk_23ceba0_Arg {
    u64 field_0;
    struct {
        u64 field_0[4];
    } field_8;
};

// claims Unk_23ceba0
class Unk_23ceba0 : public Unk_23f4e40 {
public:
    Unk_23ceba0(Unk_239a418_Allocator* /*allocator*/, Unk_23ceba0_Arg arg)
        : field_88(), field_90(arg), field_b8(1), field_e2(), field_104(0) {}

    // Too big to be inlined: vf_type and its thunks tail-call it
    // (0x7100b2e480).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_23ceba0_Arg field_90;
    u32 field_b8;
    u8 _bc[0xe2 - 0xbc];
    u8 field_e2[0x104 - 0xe2];
    u8 field_104;
};
PKMN_SIZE_ASSERT(Unk_23ceba0, 0x108);
PKMN_OFFSET_ASSERT(Unk_23ceba0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ceba0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ceba0, field_104, 0x104);

// 0x7100b2dd00
u32 Unk_23ceba0::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100b2dd10
void Unk_23ceba0::vf8(Unk_23f4e40_Context* /*context*/) {}

// 0x7100b2e450, its thunks 0x7100b2e460 (+0x48) and 0x7100b2e470 (+0x50).
// The implicit destructor comes with it: the D2 (0x7100b2dac0), the D0
// (0x7100b2dbe0) and their thunks 0x7100b2db20/0x7100b2dc40 (+0x48) and
// 0x7100b2db80/0x7100b2dca0 (+0x50).
const Unk_239a418_Type* Unk_23ceba0::vf_type() {
    return Unk_GetType();
}

// 0x7100b2d8b0
template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_8e1ef0<Unk_23ceba0, Unk_239a418_Allocator*&, const Unk_23ceba0_Arg&>(Unk_8e1ef0_Manager*,
                                                                         Unk_239a418_Allocator*&,
                                                                         const Unk_23ceba0_Arg&);

// What makes one: its manager (+0x68).
class Unk_b2d820_Self {
public:
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_8e1ef0_Manager> field_68;
};
PKMN_OFFSET_ASSERT(Unk_b2d820_Self, field_68, 0x68);

// 0x7100b2d820
void Unk_b2d820(void* a0, void* a1) {
    Unk_b2d820_Self* self = static_cast<Unk_b2d820_Self*>(a0);
    Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
    Unk_239a418_Ref<Unk_8e1ef0_Manager> manager(self->field_68.Get());
    Unk_8e1ef0<Unk_23ceba0>(manager.Get(), allocator, *static_cast<const Unk_23ceba0_Arg*>(a1));
}
