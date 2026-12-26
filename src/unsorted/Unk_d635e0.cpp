// Scope: common
// Unk_23ec918 (vtable 0x71023ec928), a step on Unk_23f4e40 with three
// references of its own (+0x88, +0x98, +0xa8), made by Unk_8e1ef0
// (src/unsorted/spawns/Unk_13ea340.cpp; its factory, 0x71013eae90, is
// src/gflib3/families/Unk_1085320.cpp's). vf_type is its key function, so its
// vtables, its destructors and their thunks are emitted here. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23f0f80 : public Unk_239a418 {};

// 0x7100d63bc0, not written here (src/gflib3/new/Unk_d63bc0.cpp).
template <>
Unk_23f0f80* Unk_New::Create<Unk_23f0f80>(Unk_239a418_Allocator* allocator);

// What it hands to its context.
struct Unk_23ec918_Result {
    u32 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

struct Unk_de7280_Self;
void Unk_de7280(Unk_de7280_Self* self);
bool Unk_de7580(void* self);
Unk_239a418_Ref<Unk_239a418> Unk_de7a70(Unk_23f0f80* self,
                                        void* arg,
                                        Unk_239a418_Allocator* allocator);
u32 Unk_13000b0(u64 pool, Unk_239a418_Ref<Unk_239a418> pokemon, u32 a2, u32 a3);
void Unk_1539b10(void* context, u64 result);
bool Unk_12fac60(void* name, void* object);

// claims Unk_23ec918
class Unk_23ec918 : public Unk_23f4e40 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it (the copy
    // the original keeps is the factory's TU's, 0x71013eb080).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    // As the factory sets them: all zero but field_b4 (6).
    Unk_239a418_Ref<Unk_23f0f80> field_88;
    u64 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_23ec918_Result field_a0;
    u16 field_b0;
    u16 field_b2;
    u32 field_b4;
    u16 field_b8;
    u16 field_ba;
    u32 field_bc;
};
PKMN_SIZE_ASSERT(Unk_23ec918, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_b4, 0xb4);

// 0x7100d635e0
u32 Unk_23ec918::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100d635f0
void Unk_23ec918::vf8(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d63600
u32 Unk_23ec918::vf9(Unk_23f4e40_Context* context) {
    switch (field_68) {
        case 0:
            field_88 =
                Unk_239a418_Ref<Unk_23f0f80>(Unk_New().Create<Unk_23f0f80>(Unk_24ba560->field_68));
            Unk_de7280(reinterpret_cast<Unk_de7280_Self*>(field_88.m_ptr));
            ++field_68;
            // fall through
        case 1:
            if (Unk_de7580(field_88.m_ptr))
                ++field_68;
            break;
        case 2: {
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
            field_98 = Unk_de7a70(field_88.m_ptr, &field_90, allocator);
            if (Unk_13000b0(reinterpret_cast<u64>(allocator), field_98, 1, 0) == 0) {
                field_a0.field_0 = 0;
                field_a0.field_8 = field_98;
                Unk_1539b10(context, reinterpret_cast<u64>(&field_a0));
            }
            {
                Unk_5cfaf0_Name name("MEET_BY_EVENT");
                Unk_239a418_Ref<Unk_239a418> object = field_98;
                Unk_12fac60(&name, &object);
            }
            ++field_68;
            break;
        }
        case 3:
            return 1;
    }
    return 0;
}

// 0x7100d63820
void Unk_23ec918::vf10(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d63950, its thunks 0x7100d63a80 (+0x48) and 0x7100d63a90 (+0x50).
// The implicit destructor comes with it: the D2 (0x7100d63830), the D0
// (0x7100d638c0) and their thunks 0x7100d63960/0x7100d639f0 (+0x48) and
// 0x7100d63aa0/0x7100d63b30 (+0x50).
const Unk_239a418_Type* Unk_23ec918::vf_type() {
    return Unk_GetType();
}
