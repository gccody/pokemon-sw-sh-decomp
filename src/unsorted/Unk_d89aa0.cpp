// Scope: common
// Makes a Unk_23ee0e8 (vtable 0x71023ee0e8; its destructor is in
// src/unsorted/lifted/Unk_d89550.cpp). Placeholder names: rename once the
// classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23ee0e8 : public Unk_236d378 {
public:
    ~Unk_23ee0e8() override;

    Unk_5cfaf0_Name field_48 = "";
    u64 field_68 = Unk_5cfaf0_Name::Hash("");
    u64 field_70 = Unk_5cfaf0_Name::Hash("");
    u32 field_78 = 0x23;
    void* field_80 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
};
static_assert(sizeof(Unk_23ee0e8) == 0x98, "Unk_23ee0e8");
PKMN_OFFSET_ASSERT(Unk_23ee0e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ee0e8, field_80, 0x80);

// 0x7100d89aa0
std::unique_ptr<Unk_23ee0e8, Unk_23f4660_Deleter> Unk_d89aa0(void* a0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    void* p = allocator->vf2(sizeof(Unk_23ee0e8), alignof(Unk_23ee0e8));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_23ee0e8, Unk_23f4660_Deleter>(
        ::new (p) Unk_23ee0e8(),
        Unk_23f4660_Deleter{allocator, sizeof(Unk_23ee0e8), alignof(Unk_23ee0e8)});
}
