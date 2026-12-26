// Scope: common
// The constructor of a drawn object that hands its interfaces on to a part it
// makes (vtable 0x710239d658; its functions are in
// src/unsorted/virtual/Unk_620110.cpp). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_608660.h"
#include "unsorted/Unk_23c1a68.h"

// The part (vtable of src/gflib3/Unk_634110.cpp): its count is worked on inline.
class Unk_239dbe0 : public Unk_239a418 {
public:
    void vf4() final {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }
    void vf5() final {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (--handle->field_54 == 0) {
            handle->field_60 = nullptr;
            vf3();
        }
    }
};

// 0x7100633fe0: makes one with the allocator, and adds it to the object.
Unk_239dbe0* Unk_633fe0(void* self, void* allocator, void* kind);

// The interfaces it hands on.
// +0x188, 23 slots.
class Unk_239d810 {
public:
    virtual ~Unk_239d810() {}
    virtual void i188_vf2();
    virtual void i188_vf3();
    virtual void i188_vf4();
    virtual void i188_vf5();
    virtual void i188_vf6();
    virtual void i188_vf7();
    virtual void i188_vf8();
    virtual void i188_vf9();
    virtual void i188_vf10();
    virtual void i188_vf11();
    virtual void i188_vf12();
    virtual void i188_vf13();
    virtual void i188_vf14();
    virtual void i188_vf15();
    virtual void i188_vf16();
    virtual void i188_vf17();
    virtual void i188_vf18();
    virtual void i188_vf19();
    virtual void i188_vf20();
    virtual void i188_vf21();
    virtual void i188_vf22();
};
// +0x190, 32 slots.
class Unk_239d8d8 {
public:
    virtual ~Unk_239d8d8() {}
    virtual void i190_vf2();
    virtual void i190_vf3();
    virtual void i190_vf4();
    virtual void i190_vf5();
    virtual void i190_vf6();
    virtual void i190_vf7();
    virtual void i190_vf8();
    virtual void i190_vf9();
    virtual void i190_vf10();
    virtual void i190_vf11();
    virtual void i190_vf12();
    virtual void i190_vf13();
    virtual void i190_vf14();
    virtual void i190_vf15();
    virtual void i190_vf16();
    virtual void i190_vf17();
    virtual void i190_vf18();
    virtual void i190_vf19();
    virtual void i190_vf20();
    virtual void i190_vf21();
    virtual void i190_vf22();
    virtual void i190_vf23();
    virtual void i190_vf24();
    virtual void i190_vf25();
    virtual void i190_vf26();
    virtual void i190_vf27();
    virtual void i190_vf28();
    virtual void i190_vf29();
    virtual void i190_vf30();
    virtual void i190_vf31();
};
// +0x198, 26 slots.
class Unk_239d9e8 {
public:
    virtual ~Unk_239d9e8() {}
    virtual void i198_vf2();
    virtual void i198_vf3();
    virtual void i198_vf4();
    virtual void i198_vf5();
    virtual void i198_vf6();
    virtual void i198_vf7();
    virtual void i198_vf8();
    virtual void i198_vf9();
    virtual void i198_vf10();
    virtual void i198_vf11();
    virtual void i198_vf12();
    virtual void i198_vf13();
    virtual void i198_vf14();
    virtual void i198_vf15();
    virtual void i198_vf16();
    virtual void i198_vf17();
    virtual void i198_vf18();
    virtual void i198_vf19();
    virtual void i198_vf20();
    virtual void i198_vf21();
    virtual void i198_vf22();
    virtual void i198_vf23();
    virtual void i198_vf24();
    virtual void i198_vf25();
};
// +0x1a0, 33 slots.
class Unk_239dac8 {
public:
    virtual ~Unk_239dac8() {}
    virtual void i1a0_vf2();
    virtual void i1a0_vf3();
    virtual void i1a0_vf4();
    virtual void i1a0_vf5();
    virtual void i1a0_vf6();
    virtual void i1a0_vf7();
    virtual void i1a0_vf8();
    virtual void i1a0_vf9();
    virtual void i1a0_vf10();
    virtual void i1a0_vf11();
    virtual void i1a0_vf12();
    virtual void i1a0_vf13();
    virtual void i1a0_vf14();
    virtual void i1a0_vf15();
    virtual void i1a0_vf16();
    virtual void i1a0_vf17();
    virtual void i1a0_vf18();
    virtual void i1a0_vf19();
    virtual void i1a0_vf20();
    virtual void i1a0_vf21();
    virtual void i1a0_vf22();
    virtual void i1a0_vf23();
    virtual void i1a0_vf24();
    virtual void i1a0_vf25();
    virtual void i1a0_vf26();
    virtual void i1a0_vf27();
    virtual void i1a0_vf28();
    virtual void i1a0_vf29();
    virtual void i1a0_vf30();
    virtual void i1a0_vf31();
    virtual void i1a0_vf32();
};

class Unk_239d658 : public Unk_23c1a68,
                    public Unk_239d810,
                    public Unk_239d8d8,
                    public Unk_239d9e8,
                    public Unk_239dac8 {
public:
    explicit Unk_239d658(Unk_239bfa0_Kind kind);
    ~Unk_239d658() override;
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();

    Unk_239a418_Ref2<Unk_239dbe0> field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239d658, field_1a8, 0x1a8);
PKMN_SIZE_ASSERT(Unk_239d658, 0x1b0);

// 0x7100631840
Unk_239d658::Unk_239d658(Unk_239bfa0_Kind kind) {
    Unk_239a418_Ref2<Unk_239dbe0>(Unk_633fe0(this, field_8, &kind)).Swap(field_1a8);
}
