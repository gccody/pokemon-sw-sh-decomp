// Scope: common
// The first pair of Unk_c3ee90.h's registry classes (the rest of it is
// before 0x7100c3ee90), and the frame that holds the second pair's outer
// class: what makes it and adds it to its manager. Placeholder names: rename
// them once the classes are known.
#include "unsorted/Unk_c3ee90.h"

// 0x7100c3ee90
bool Unk_23db0d8::vf4() {
    return Unk_c3ee90_Free0(Unk_27d9488, m_entry);
}

// 0x7100c3ef40
bool Unk_23db0d8::vf5() {
    return Unk_c3ee90_FreeAll(Unk_27d9488, m_entries);
}

// 0x7100c3f060
Unk_239f910* Unk_c3f060(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27d9488, entry, kind, size, resource);
}

// An app's frame (vtable 0x71023f41d0, type 0x71027d9380), 16-byte aligned:
// 26 slots in its primary vtable.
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

// The frame that holds the second pair's outer class (vtable 0x7102446808).
class Unk_2446808 final : public Unk_23f41d0 {
public:
    using Unk_23f41d0::Unk_23f41d0;
    // 0x7101507db0 (another TU's)
    ~Unk_2446808() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_23db148 field_550;
    u64 field_720 = 0;
    u64 field_728 = 0;
};
PKMN_OFFSET_ASSERT(Unk_2446808, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_2446808, field_720, 0x720);
PKMN_SIZE_ASSERT(Unk_2446808, 0x730);

// 0x7100c3f270
// NON_MATCHING: the original doesn't split the call of the frame's
// constructor on the allocation's null test (after the allocator's failure
// hook it goes on to the base constructor with the allocation); here LLVM's
// call site splitting makes a second call of it with a null pointer. Its
// inline constructor (an inherited one or not) is defined here, which is
// what call site splitting needs; what keeps the original's from it isn't
// known. The pair's maker Create<Unk_23db268> (0x7100c3e920) and the makers'
// Creates (src/unsorted/makers) have the same unsplit shape. The rest
// matches.
template Unk_2446808* Unk_New::Create<Unk_2446808, Unk_239a418_Allocator*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg);

// 0x7100c3f160: makes the frame on the allocator and adds it to the manager
// (as Unk_1253b10_Make, with the frame's handle read from it).
Unk_239a418_Ref<Unk_239a418_Handle> Unk_c3f160(Unk_1253b10_Manager* self,
                                               Unk_239a418_Allocator* allocator,
                                               Unk_239a418_Allocator*& arg) {
    Unk_239a418_Ref<Unk_672c10_Step> step(Unk_New().Create<Unk_2446808>(allocator, arg));
    Unk_1253b10_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(step.m_ptr->m_handle);
    Unk_672c10(self, std::move(step));
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpessimizing-move"
    return std::move(handle);
#pragma clang diagnostic pop
}
