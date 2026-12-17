// Scope: common
// Unk_23ee880 (vtable 0x71023ee890), a step on Unk_23f4e40 with six
// references of its own (+0x88 to +0xb0), made by its factory 0x7100d9bb60
// (src/gflib3/families/Unk_1085320.cpp). Its destructor is its key function,
// so its vtables and thunks are emitted here: defined out of line, it isn't
// inlined into the D0 and the thunks, which call it as an alias. Slots 8
// (0x7100d9ad80) and 9 (0x7100d9b0d0), and the member slot 9 calls
// (0x7100d9b370), aren't decompiled yet. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23ed440.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"

// claims Unk_23ee880
class Unk_23ee880 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    ~Unk_23ee880() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    // A handle (slot 9 tests its count).
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
};
PKMN_SIZE_ASSERT(Unk_23ee880, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ee880, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ee880, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ee880, field_b0, 0xb0);

// 0x7100d9ad70
u32 Unk_23ee880::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100d9b230 (slot 9 calls it): makes an Unk_23ed440 step, and gives it 2
// and false.
void Unk_d9b230() {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> manager = Unk_24ba5a8->field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_8e1ef0<Unk_23ed440>(manager.m_ptr);
    Unk_23ed440* step = Unk_23ed440_As<Unk_23ed440>(handle.m_ptr);
    step->field_88 = 2;
    step->field_90.Reset();
    step->field_98 = false;
}

// 0x7100d9b8e0
void Unk_23ee880::vf10(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d9b8f0 (D2), its D0 0x7100d9b9c0 and their thunks
// 0x7100d9ba40/0x7100d9ba50 (+0x48) and 0x7100d9bb40/0x7100d9bb50 (+0x50).
Unk_23ee880::~Unk_23ee880() {}

// 0x7100d9b9d0, its thunks 0x7100d9ba60 (+0x48) and 0x7100d9bad0 (+0x50).
const Unk_239a418_Type* Unk_23ee880::vf_type() {
    return Unk_GetType();
}
