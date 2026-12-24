// Scope: common
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"
void Unk_13a4980(void*);
// What Unk_13a4980 constructs.
struct Unk_13a4980_Object {
    Unk_13a4980_Object() { Unk_13a4980(this); }
    u64 _0[0x87];
};
static_assert(sizeof(Unk_13a4980_Object) == 0x438, "Unk_13a4980_Object");
class Unk_243a0d0 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_243a0d0() override;
    u32 field_78 = 0;
    Unk_13a4980_Object field_80;
    u64 field_4b8 = 0;
};
static_assert(sizeof(Unk_243a0d0) == 0x4c0, "Unk_243a0d0");
struct Unk_New {
    void* Unk_14266d0(void*, void*, void*);
};
// 0x71014266d0
void* Unk_New::Unk_14266d0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_243a0d0), alignof(Unk_243a0d0));
    if (p == nullptr)
        allocator->vf23();
    Unk_243a0d0* object =
        ::new (p) Unk_243a0d0(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_243a0d0);
    object->field_20 = alignof(Unk_243a0d0);
    return object;
}
