// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class alignas(16) Unk_23fb720 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23fb720() override;
    u64 field_78 = 0;
    u8 field_80 = 0;
    u8 _81[0x7];
    u64 field_88 = 0;
    u32 field_90 = 0xe;
    u8 _94[0x4];
    u64 field_98 = 0;
    u32 field_a0 = 0;
    u16 field_a4 = 0x1;
    u8 _a6[0xa];
    u64 field_b0[0x4] = {};
    u8 _d0[0x60];
    u64 field_130[0x4] = {};
    u8 _150[0x60];
    u64 field_1b0[0x3] = {};
    u8 _1c8[0x8];
    u32 field_1d0 = 0;
    u8 _1d4[0x4];
    u64 field_1d8 = 0;
};
static_assert(sizeof(Unk_23fb720) == 0x1e0, "Unk_23fb720");
struct Unk_New {
    void* Unk_f0f120(void*, void*, void*);
};

// 0x7100f0f120
void* Unk_New::Unk_f0f120(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23fb720), alignof(Unk_23fb720));
    if (p == nullptr)
        allocator->vf23();
    Unk_23fb720* object =
        ::new (p) Unk_23fb720(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23fb720);
    object->field_20 = alignof(Unk_23fb720);
    return object;
}
