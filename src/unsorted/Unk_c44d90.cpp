// Scope: common
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"

// The interface at +0x58 (vtable 0x71023db698).
class Unk_23db698 {
public:
    virtual const Unk_239a418_Type* vf_type();
    virtual ~Unk_23db698() {}
};

class Unk_23db5a0 : public Unk_239a4c0, public Unk_23db698 {
public:
    ~Unk_23db5a0() override;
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();

    u8 _60[0x360];
    Unk_239a418_Ref<Unk_239a418> field_3c0;
    u8 _3c8[0xe8];
    Unk_236d4d8 field_4b0;
    Unk_239a418_Ref<Unk_239a418> field_5c0;
    Unk_239a418_Ref<Unk_239a418> field_5c8;
    u32 field_5d0;
    u32 field_5d4;
    u8 _5d8[0x88];
    Unk_239a418_Ref<Unk_239a418> field_660;
};
PKMN_OFFSET_ASSERT(Unk_23db5a0, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23db5a0, field_660, 0x660);

// 0x7100c44d90
// 0x7100c44f10
// 0x7100c44ef0
// 0x7100c44f20
// 0x7100c44f00
// 0x7100c44f30
Unk_23db5a0::~Unk_23db5a0() {
    // Takes the reference: dropped at the end of the block.
    if (field_5d4 != 0) {
        Unk_239a418_Ref<Unk_239a418> object(std::move(field_660));
    }
}
