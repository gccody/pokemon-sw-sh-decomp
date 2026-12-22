// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_2404e78_78 {
public:
    virtual void vf78_0();
    virtual void vf78_1();
};
class Unk_2404e78_Parent : public Unk_23f43c8, public Unk_2404e78_78 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_2404e78_Parent() override;
    virtual void vf11();
    virtual void vf12();
};
class Unk_2404e78 : public Unk_2404e78_Parent {
public:
    using Unk_2404e78_Parent::Unk_2404e78_Parent;
    ~Unk_2404e78() override;
    virtual void vf11() override;
    virtual void vf12() override;
    u32 field_80 = 0;
    u8 _84[0x4];
    u32 field_88[0x6] = {};
};
static_assert(sizeof(Unk_2404e78) == 0xa0, "Unk_2404e78");
struct Unk_New {
    void* Unk_fca130(void*, void*, void*);
};

// 0x7100fca130
void* Unk_New::Unk_fca130(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_2404e78), alignof(Unk_2404e78));
    if (p == nullptr)
        allocator->vf23();
    Unk_2404e78* object =
        ::new (p) Unk_2404e78(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_2404e78);
    object->field_20 = alignof(Unk_2404e78);
    return object;
}
