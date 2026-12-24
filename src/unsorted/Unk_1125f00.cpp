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
class alignas(16) Unk_24241b8_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_24241b8_Parent() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
};
class alignas(16) Unk_24241b8 : public Unk_24241b8_Parent {
public:
    using Unk_24241b8_Parent::Unk_24241b8_Parent;
    ~Unk_24241b8() override;
    virtual void vf11() override;
    virtual void vf12() override;
    virtual void vf13() override;
    virtual void vf14() override;
    virtual void vf15() override;
    virtual void vf16() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    virtual void vf20() override;
    virtual void vf21() override;
    Unk_13a4980_Object field_78;
    u64 field_4b0 = 0;
    u32 field_4b8 = 0;
    u16 field_4bc = 0x100;
    u8 field_4be = 0;
    u8 _4bf[0x1];
    u64 field_4c0 = 0;
    u8 _4c8[0x8];
    u32 field_4d0[0x8] = {};
    u8 _4f0[0x60];
    u16 field_550[0x13] = {};
    u8 _576[0x2];
    u32 field_578 = 0x1;
    u16 field_57c = 0;
};
static_assert(sizeof(Unk_24241b8) == 0x580, "Unk_24241b8");
struct Unk_New {
    void* Unk_1125f00(void*, void*, void*);
};
// 0x7101125f00
void* Unk_New::Unk_1125f00(void* a0, void* a1, void* a2) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_24241b8), alignof(Unk_24241b8));
    if (p == nullptr)
        allocator->vf23();
    Unk_24241b8* object =
        ::new (p) Unk_24241b8(std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1)),
                              std::move(*static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2)));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_24241b8);
    object->field_20 = alignof(Unk_24241b8);
    return object;
}
