// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_2439f30 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_2439f30() override;
    u32 field_78[0xce] = {};
};
static_assert(sizeof(Unk_2439f30) == 0x3b0, "Unk_2439f30");
struct Unk_New {
    void* Unk_1426580(void*, void*, void*);
};

// 0x7101426580
void* Unk_New::Unk_1426580(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2439f30), alignof(Unk_2439f30));
    if (p == nullptr)
        allocator->vf23();
    Unk_2439f30* object =
        ::new (p) Unk_2439f30(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_2439f30);
    object->field_20 = alignof(Unk_2439f30);
    return object;
}
