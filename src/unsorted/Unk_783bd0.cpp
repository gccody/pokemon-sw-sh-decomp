// Scope: common
// The constructor of a class on gflib3's other reference-counted object
// (vtable 0x71023a7be8), which makes its six objects. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_76f440.h"

class Unk_23a7be8_Base : public Unk_239a4c0 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
};

class Unk_23a7be8 : public Unk_23a7be8_Base {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    ~Unk_23a7be8() override;

    Unk_239a4c0_Ref<Unk_23a7aa8> field_58[6];
    bool field_88 = false;
    bool field_89 = false;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_88, 0x88);

// 0x7100783bd0
Unk_23a7be8::Unk_23a7be8(Unk_239a418_Allocator* allocator) {
    for (size_t i = 0; i < 6; ++i)
        field_58[i] = Unk_239a4c0_Ref<Unk_23a7aa8>(
            Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0u, 1u, nullptr));
}
