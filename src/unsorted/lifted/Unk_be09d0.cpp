// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

class alignas(16) Unk_23d6138 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    ~Unk_23d6138() override;
};
static_assert(sizeof(Unk_23d6138) == 0x350, "Unk_23d6138");
struct Unk_New {
    void* Unk_be09d0(void*, void*, void*);
};

// 0x7100be09d0
void* Unk_New::Unk_be09d0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23d6138), alignof(Unk_23d6138));
    if (p == nullptr)
        allocator->vf23();
    Unk_23d6138* object =
        ::new (p) Unk_23d6138(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(a1)),
                              *static_cast<const Unk_23d4470_Desc*>(a2));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23d6138);
    object->field_20 = alignof(Unk_23d6138);
    return object;
}
