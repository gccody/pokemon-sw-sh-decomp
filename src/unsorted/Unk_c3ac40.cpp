// Scope: common
// A step that puts something at a place is made: two names, the place (nothing) and the
// rotation (none) at the start. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_2771620.h"

struct Unk_23dae20_Pair {
    u64 field_0;
    u64 field_8;
};

// A name with its hash (64-bit FNV-1a, here the empty one's) and what keeps its text.
struct Unk_23dae20_Name {
    u64 field_0 = 0xcbf29ce484222645;
    const char* field_8 = "";
    u64 field_10 = 0;
    Unk_239a418_Ref<Unk_239a418> field_18;
};

// vtable 0x71023dae20.
class alignas(16) Unk_23dae20 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    Unk_23dae20() {}
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    u8 _88[0x8];
    u32 field_90 = 0;
    Unk_23dae20_Name field_98;
    Unk_23dae20_Name field_b8;
    alignas(16) Unk_23dae20_Pair field_e0 = {0, 0};
    alignas(16) Unk_23dae20_Pair field_f0 = Unk_ConstantAs<Unk_23dae20_Pair>(Unk_1f07bd0);
    bool field_100 = false;
};
PKMN_OFFSET_ASSERT(Unk_23dae20, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_23dae20, 0x110);

struct Unk_New {
    Unk_23f4e40* Unk_c3b860(void* a0, u64);
};

// 0x7100c3ac40
u32 Unk_23dae20::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x7100c3ac50
void Unk_23dae20::vf8(Unk_23f4e40_Context*) {}

// 0x7100c3b2e0
void Unk_23dae20::vf10(Unk_23f4e40_Context*) {}

// 0x7100c3b3c0
void Unk_23dae20::vf13() {}

// 0x7100c3b3d0
void Unk_23dae20::vf14() {}

// 0x7100c3b540; its type 0x7100c3b730
const Unk_239a418_Type* Unk_23dae20::vf_type() {
    return Unk_GetType();
}

// 0x7100c3b860
Unk_23f4e40* Unk_New::Unk_c3b860(void* a0, u64) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* memory = allocator->vf2(sizeof(Unk_23dae20), alignof(Unk_23dae20));
    if (memory == nullptr)
        allocator->vf23();
    Unk_23dae20* object = ::new (memory) Unk_23dae20();
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(memory);
    object->field_18 = sizeof(Unk_23dae20);
    object->field_20 = alignof(Unk_23dae20);
    return object;
}
