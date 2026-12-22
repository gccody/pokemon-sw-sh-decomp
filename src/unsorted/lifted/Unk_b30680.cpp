// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <utility>
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

class Unk_23cefc0_78 {
public:
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual void vf78_8();
    virtual void vf78_9();
};
class Unk_23cefc0_Parent : public Unk_23f43c8, public Unk_23cefc0_78 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23cefc0_Parent() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};
class Unk_23cefc0 : public Unk_23cefc0_Parent {
public:
    using Unk_23cefc0_Parent::Unk_23cefc0_Parent;
    ~Unk_23cefc0() override;
    virtual void vf11() override;
    virtual void vf12() override;
    virtual void vf13() override;
    virtual void vf14() override;
    virtual void vf15() override;
    virtual void vf16() override;
    u32 field_80[0x5] = {};
    u8 _94[0x4];
    u64 field_98 = 0;
    u64 field_a0 = 0;
};
static_assert(sizeof(Unk_23cefc0) == 0xa8, "Unk_23cefc0");
struct Unk_New {
    void* Unk_b30680(void*, void*, void*);
};

// 0x7100b30680
void* Unk_New::Unk_b30680(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23cefc0), alignof(Unk_23cefc0));
    if (p == nullptr)
        allocator->vf23();
    Unk_23cefc0* object =
        ::new (p) Unk_23cefc0(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23cefc0);
    object->field_20 = alignof(Unk_23cefc0);
    return object;
}
