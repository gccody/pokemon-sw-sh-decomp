// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class alignas(16) Unk_2429048 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_2429048() override;
    u8 _78[0x8];
    u32 field_80[0x8] = {};
    u8 _a0[0x60];
    u8 field_100 = 0;
    u8 _101[0x7];
    u64 field_108 = 0;
    u64 field_110 = 0;
};
static_assert(sizeof(Unk_2429048) == 0x120, "Unk_2429048");
struct Unk_New {
    void* Unk_1261120(void*, void*, void*);
};

// 0x7101261120
void* Unk_New::Unk_1261120(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2429048), alignof(Unk_2429048));
    if (p == nullptr)
        allocator->vf23();
    Unk_2429048* object =
        ::new (p) Unk_2429048(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_2429048);
    object->field_20 = alignof(Unk_2429048);
    return object;
}
