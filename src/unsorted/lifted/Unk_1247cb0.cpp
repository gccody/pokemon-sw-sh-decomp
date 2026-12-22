// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class alignas(16) Unk_2426db8 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_2426db8() override;
    u32 field_78[0x14] = {};
    u64 field_c8 = 0xffffffff00000000;
    u32 field_d0[0x8] = {};
    u8 _f0[0x60];
    u32 field_150[0x8] = {};
    u8 _170[0x60];
    u32 field_1d0[0x8] = {};
    u8 _1f0[0x60];
    u32 field_250[0x8] = {};
    u8 _270[0x60];
    u32 field_2d0[0x8] = {};
    u8 _2f0[0x60];
    u32 field_350[0x8] = {};
    u8 _370[0x60];
    u32 field_3d0[0x8] = {};
    u8 _3f0[0x60];
    u32 field_450[0x8] = {};
    u8 _470[0x60];
    u32 field_4d0[0x8] = {};
    u8 _4f0[0x60];
    u8 field_550[0x9] = {};
    u8 _559[0x3];
    u32 field_55c[0xc] = {};
};
static_assert(sizeof(Unk_2426db8) == 0x590, "Unk_2426db8");
struct Unk_New {
    void* Unk_1247cb0(void*, void*, void*);
};

// 0x7101247cb0
void* Unk_New::Unk_1247cb0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2426db8), alignof(Unk_2426db8));
    if (p == nullptr)
        allocator->vf23();
    Unk_2426db8* object =
        ::new (p) Unk_2426db8(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_2426db8);
    object->field_20 = alignof(Unk_2426db8);
    return object;
}
