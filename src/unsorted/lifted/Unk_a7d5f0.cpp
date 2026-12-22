// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

void* Unk_e76a20();
class Unk_23c6d90 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23c6d90() override;
    u64 field_78 = 0;
    void* field_80 = Unk_e76a20();
    u32 field_88 = 0;
};
static_assert(sizeof(Unk_23c6d90) == 0x90, "Unk_23c6d90");
struct Unk_New {
    void* Unk_a7d5f0(void*, void*, void*);
};

// 0x7100a7d5f0
void* Unk_New::Unk_a7d5f0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23c6d90), alignof(Unk_23c6d90));
    if (p == nullptr)
        allocator->vf23();
    Unk_23c6d90* object =
        ::new (p) Unk_23c6d90(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23c6d90);
    object->field_20 = alignof(Unk_23c6d90);
    return object;
}
