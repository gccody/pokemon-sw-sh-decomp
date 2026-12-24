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
class Unk_23faa00_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23faa00_Parent() override;
    u64 field_78 = 0;
};
class Unk_23faa00 : public Unk_23faa00_Parent {
public:
    using Unk_23faa00_Parent::Unk_23faa00_Parent;
    ~Unk_23faa00() override;
    u64 field_80 = 0;
    u64 field_88 = 0;
    Unk_13a4980_Object field_90;
    u32 field_4c8 = 0;
};
static_assert(sizeof(Unk_23faa00) == 0x4d0, "Unk_23faa00");
struct Unk_New {
    void* Unk_f03fd0(void*, void*, void*);
};
// 0x7100f03fd0
void* Unk_New::Unk_f03fd0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23faa00), alignof(Unk_23faa00));
    if (p == nullptr)
        allocator->vf23();
    Unk_23faa00* object =
        ::new (p) Unk_23faa00(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23faa00);
    object->field_20 = alignof(Unk_23faa00);
    return object;
}
