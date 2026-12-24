// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_242ffd0 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_242ffd0() override;
    u32 field_78[0x4] = {};
    u32 field_88[0x106bf] = {};
    u8 _41b84[0x4];
    u16 field_41b88[0x19] = {};
};
static_assert(sizeof(Unk_242ffd0) == 0x41bc0, "Unk_242ffd0");
struct Unk_New {
    void* Unk_131c9a0(void*, void*, void*);
};

// 0x710131c9a0
void* Unk_New::Unk_131c9a0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_242ffd0), alignof(Unk_242ffd0));
    if (p == nullptr)
        allocator->vf23();
    Unk_242ffd0* object =
        ::new (p) Unk_242ffd0(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_242ffd0);
    object->field_20 = alignof(Unk_242ffd0);
    return object;
}
