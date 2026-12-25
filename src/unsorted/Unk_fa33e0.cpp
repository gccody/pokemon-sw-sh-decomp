// Scope: common
// The frame Unk_2402328 (vtable 0x7102402338): its constructor, and what makes one and adds it
// to its manager. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1253b10.h"
#include "unsorted/registry/Unk_2402470.h"

// An app's frame (vtable 0x71023f41d0), as src/unsorted/Unk_c3ee90.cpp's.
class Unk_23f41d0 : public Unk_672c10_Step {
public:
    // 0x7100e7b660
    explicit Unk_23f41d0(Unk_239a418_Allocator* allocator);
    ~Unk_23f41d0() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();

    alignas(16) u8 _80[0x550 - 0x80];
};
PKMN_SIZE_ASSERT(Unk_23f41d0, 0x550);

// What the frame works with, kept as references.
struct Unk_2402328_Objects {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    Unk_239a418_Ref2<Unk_239a418> field_28;
};

class Unk_2402328 : public Unk_23f41d0 {
public:
    Unk_2402328(Unk_239a418_Allocator* allocator, const Unk_2402328_Objects& objects);
    ~Unk_2402328() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_2402470 field_550;
    Unk_2402328_Objects field_700;
};
PKMN_OFFSET_ASSERT(Unk_2402328, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_2402328, field_700, 0x700);
PKMN_SIZE_ASSERT(Unk_2402328, 0x730);

// The allocator, handed on by reference (src/unsorted/Unk_fa2e40.cpp).
struct Unk_fa33e0_Arg {
    Unk_239a418_Allocator* field_0;
};

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_fa33e0_Add(
    Unk_1253b10_Manager* self,
    Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = step.m_ptr->m_handle;
    Unk_672c10(self, std::move(step));
    return std::move(handle);
}

// 0x7100fa33e0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_fa33e0(void* self,
                                               u64 allocator,
                                               const Unk_fa33e0_Arg& arg,
                                               void* objects) {
    return Unk_fa33e0_Add(static_cast<Unk_1253b10_Manager*>(self),
                          Unk_239a418_Ref<Unk_672c10_Step>(Unk_New().Create<Unk_2402328>(
                              reinterpret_cast<Unk_239a418_Allocator*>(allocator), arg.field_0,
                              *static_cast<const Unk_2402328_Objects*>(objects))));
}

// 0x7100fa35b0
Unk_2402328::Unk_2402328(Unk_239a418_Allocator* allocator, const Unk_2402328_Objects& objects)
    : Unk_23f41d0(allocator), field_700(objects) {}
