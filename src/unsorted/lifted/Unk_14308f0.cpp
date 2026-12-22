// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_243ad68_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_243ad68_Parent() override;
    u64 field_78 = 0;
    u64 field_80 = 0;
    u64 field_88 = 0;
};
class Unk_243ad68 : public Unk_243ad68_Parent {
public:
    using Unk_243ad68_Parent::Unk_243ad68_Parent;
    ~Unk_243ad68() override;
    u32 field_90 = 0;
    u8 _94[0x4];
    u64 field_98 = 0;
    u64 field_a0 = 0;
    u64 field_a8 = 0;
};
static_assert(sizeof(Unk_243ad68) == 0xb0, "Unk_243ad68");
struct Unk_New {
    void* Unk_14308f0(void*, void*, void*);
};

// 0x71014308f0
void* Unk_New::Unk_14308f0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_243ad68), alignof(Unk_243ad68));
    if (p == nullptr)
        allocator->vf23();
    Unk_243ad68* object =
        ::new (p) Unk_243ad68(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_243ad68);
    object->field_20 = alignof(Unk_243ad68);
    return object;
}
