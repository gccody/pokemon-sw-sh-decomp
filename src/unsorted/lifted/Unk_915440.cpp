// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_23bff18_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23bff18_Parent() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u16 field_78 = 0x1;
};
class Unk_23bff18 : public Unk_23bff18_Parent {
public:
    using Unk_23bff18_Parent::Unk_23bff18_Parent;
    ~Unk_23bff18() override;
    virtual void vf11() override;
    virtual void vf12() override;
    virtual void vf13() override;
    virtual void vf14() override;
    virtual void vf15() override;
    u8 _7a[0x6];
    u64 field_80 = 0;
    u64 field_88 = 0;
    u32 field_90 = 0xff;
};
static_assert(sizeof(Unk_23bff18) == 0x98, "Unk_23bff18");
struct Unk_New {
    void* Unk_915440(void*, void*, void*);
};

// 0x7100915440
void* Unk_New::Unk_915440(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23bff18), alignof(Unk_23bff18));
    if (p == nullptr)
        allocator->vf23();
    Unk_23bff18* object =
        ::new (p) Unk_23bff18(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23bff18);
    object->field_20 = alignof(Unk_23bff18);
    return object;
}
