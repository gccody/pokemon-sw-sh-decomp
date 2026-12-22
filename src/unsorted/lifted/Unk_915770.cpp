// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_23befd8_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23befd8_Parent() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u16 field_78 = 0x1;
};
class Unk_23befd8 : public Unk_23befd8_Parent {
public:
    using Unk_23befd8_Parent::Unk_23befd8_Parent;
    ~Unk_23befd8() override;
    virtual void vf11() override;
    virtual void vf12() override;
    virtual void vf13() override;
    virtual void vf14() override;
    virtual void vf15() override;
    u8 _7a[0x2];
    u32 field_7c[0x2] = {};
    u8 _84[0x4];
    u64 field_88 = 0;
    u32 field_90 = 0;
    u8 _94[0x4];
    u8 field_98 = 0;
};
static_assert(sizeof(Unk_23befd8) == 0xa0, "Unk_23befd8");
struct Unk_New {
    void* Unk_915770(void*, void*, void*);
};

// 0x7100915770
void* Unk_New::Unk_915770(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23befd8), alignof(Unk_23befd8));
    if (p == nullptr)
        allocator->vf23();
    Unk_23befd8* object =
        ::new (p) Unk_23befd8(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23befd8);
    object->field_20 = alignof(Unk_23befd8);
    return object;
}
