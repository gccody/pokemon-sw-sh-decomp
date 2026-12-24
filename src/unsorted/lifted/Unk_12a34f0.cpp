// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class alignas(16) Unk_242b940_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_242b940_Parent() override;
    u32 field_78 = 0x6;
    u32 field_7c[0x4] = {};
    u32 field_8c[0x9] = {};
    u8 _b0[0x60];
    u64 field_110[0x4] = {};
};
class alignas(16) Unk_242b940 : public Unk_242b940_Parent {
public:
    using Unk_242b940_Parent::Unk_242b940_Parent;
    ~Unk_242b940() override;
    u8 _130[0x60];
};
static_assert(sizeof(Unk_242b940) == 0x190, "Unk_242b940");
struct Unk_New {
    void* Unk_12a34f0(void*, void*, void*);
};

// 0x71012a34f0
void* Unk_New::Unk_12a34f0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_242b940), alignof(Unk_242b940));
    if (p == nullptr)
        allocator->vf23();
    Unk_242b940* object =
        ::new (p) Unk_242b940(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_242b940);
    object->field_20 = alignof(Unk_242b940);
    return object;
}
