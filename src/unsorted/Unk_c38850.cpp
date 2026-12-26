// Scope: common
// Making an Unk_23f9c00 (vtable 0x71023f9c10, src/unsorted/virtual/Unk_f00600.cpp): the
// registry's Unk_23dac60 and an object registered on its own.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/registry/Unk_23dac60.h"

class Unk_23dad10;
// 0x71027d9330: the object, while it lives.
extern Unk_23dad10* Unk_27d9330;

// As the registry's inner classes (src/unsorted/registry), but held by its owner itself.
class Unk_23dad10 : public Unk_236d228 {
public:
    Unk_23dad10() : m_entries() { Unk_27d9330 = this; }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[1];
};
PKMN_OFFSET_ASSERT(Unk_23dad10, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23dad10, 0x28);

class Unk_23f41d0 : public Unk_239a418 {
public:
    Unk_23f41d0(Unk_239a418_Allocator* allocator = nullptr);
    ~Unk_23f41d0() override;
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

    alignas(16) u8 _60[0x4f0];
};
static_assert(sizeof(Unk_23f41d0) == 0x550, "Unk_23f41d0");

class Unk_23f9c00 : public Unk_23f41d0 {
public:
    ~Unk_23f9c00() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_23dac60 field_550;
    Unk_23dad10 field_700;
    u32 field_728 = 0;
};
static_assert(__builtin_offsetof(Unk_23f9c00, field_550) == 0x550, "Unk_23f9c00::field_550");
static_assert(__builtin_offsetof(Unk_23f9c00, field_700) == 0x700, "Unk_23f9c00::field_700");
static_assert(sizeof(Unk_23f9c00) == 0x730, "Unk_23f9c00");

// 0x7100c38850
template Unk_23f9c00* Unk_New::Create<Unk_23f9c00>(Unk_239a418_Allocator* allocator);
