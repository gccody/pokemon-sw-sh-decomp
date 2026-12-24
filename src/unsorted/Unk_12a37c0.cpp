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
class alignas(16) Unk_242baf8_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_242baf8_Parent() override;
    u32 field_78 = 0x6;
    u32 field_7c[0x2] = {};
    u32 field_84[0xb] = {};
    u8 _b0[0x60];
    u32 field_110[0x8] = {};
};
class alignas(16) Unk_242baf8 : public Unk_242baf8_Parent {
public:
    using Unk_242baf8_Parent::Unk_242baf8_Parent;
    ~Unk_242baf8() override;
    u8 _130[0x60];
    u32 field_190 = 0;
    Unk_13a4980_Object field_198;
    u64 field_5d0 = 0;
};
static_assert(sizeof(Unk_242baf8) == 0x5e0, "Unk_242baf8");
struct Unk_New {
    void* Unk_12a37c0(void*, void*, void*);
};
// 0x71012a37c0
void* Unk_New::Unk_12a37c0(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_242baf8), alignof(Unk_242baf8));
    if (p == nullptr)
        allocator->vf23();
    Unk_242baf8* object =
        ::new (p) Unk_242baf8(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_242baf8);
    object->field_20 = alignof(Unk_242baf8);
    return object;
}
