// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_243af38_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_243af38_Parent() override;
    u32 field_78[0x6] = {};
};
class Unk_243af38 : public Unk_243af38_Parent {
public:
    using Unk_243af38_Parent::Unk_243af38_Parent;
    ~Unk_243af38() override;
    u32 field_90 = 0;
    u8 _94[0x4];
    u64 field_98 = 0;
};
static_assert(sizeof(Unk_243af38) == 0xa0, "Unk_243af38");
struct Unk_New {
    void* Unk_1431390(void*, void*, void*);
};

// 0x7101431390
void* Unk_New::Unk_1431390(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_243af38), alignof(Unk_243af38));
    if (p == nullptr)
        allocator->vf23();
    Unk_243af38* object =
        ::new (p) Unk_243af38(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_243af38);
    object->field_20 = alignof(Unk_243af38);
    return object;
}
