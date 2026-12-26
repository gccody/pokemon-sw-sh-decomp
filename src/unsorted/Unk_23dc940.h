#pragma once
// A class on Unk_23c1a68 (src/unsorted/Unk_23c1a68.h), vtable 0x71023dc940, 47
// slots. 16 classes derive from it without a destructor of their own (their
// D2 is its D2, their D0s and thunks tail-call it), and 12 more tail-call it
// from theirs. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <cstring>
#include <vector>

#include "unsorted/Unk_2399140.h"
#include "unsorted/Unk_23c1a68.h"

// What the classes on it are made from (src/unsorted/Unk_23e14a8.h): the owner's
// field_78 and a table of a serialized buffer (unsorted/Unk_Table.h).
struct Unk_ccb8c0_Field78;
struct Unk_Table;
struct Unk_23dc940_2c0;

// What an object keeps of its owner's field_78: its first two members.
struct Unk_23dc940_Owner {
    void* field_0;
    void* field_8;
};

// A member of Unk_23dc940 (vtable 0x71023c1a48): a vector of references. Its
// destructor is inline: its D2 (0x7100978e00) and D0 (0x7100978eb0) are
// emitted with its vtable wherever Unk_23dc940's destructor is.
class Unk_23c1a48 {
public:
    // Its memory comes from the allocator, for 32 at first.
    explicit Unk_23c1a48(Unk_239a418_Allocator* allocator);
    virtual ~Unk_23c1a48() {}

    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_23c1a68_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_8;
};
static_assert(sizeof(Unk_23c1a48) == 0x38, "Unk_23c1a48");

// What an object's slot 34 makes (0x7100c634b0: gflib3's object, 0x120 bytes
// and 16-byte aligned, from the allocator it's given) and slot 35 takes back
// (0x7100c63630): the object's field_1a0 and its vectors (field_b0, then
// field_d0, then field_a0). Each class on Unk_23dc940 keeps its own values in
// field_a0, which starts zeroed.
class Unk_2433620 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_2433620(u64 value,
                const Unk_23c1a68_Vec& position,
                const Unk_23c1a68_Vec& scale,
                const Unk_23c1a68_Vec& rotation)
        : field_60(value), field_70(position), field_80(scale), field_90(rotation), field_a0() {}
    // With the class's own values too.
    Unk_2433620(u64 value,
                Unk_23c1a68_Vec position,
                Unk_23c1a68_Vec scale,
                Unk_23c1a68_Vec rotation,
                const u64 (&values)[0x10])
        : field_60(value), field_70(position), field_80(scale), field_90(rotation) {
        std::memcpy(field_a0, values, sizeof(field_a0));
    }
    ~Unk_2433620() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60;
    Unk_23c1a68_Vec field_70;
    Unk_23c1a68_Vec field_80;
    Unk_23c1a68_Vec field_90;
    u8 field_a0[0x80];
};
static_assert(sizeof(Unk_2433620) == 0x120, "Unk_2433620");
static_assert(__builtin_offsetof(Unk_2433620, field_70) == 0x70, "Unk_2433620::field_70");
static_assert(__builtin_offsetof(Unk_2433620, field_a0) == 0xa0, "Unk_2433620::field_a0");

// 0x390 bytes, constructed by 0x7100c622f0.
class Unk_23dc940 : public Unk_23c1a68 {
public:
    // Its type (0x71027d6130), whose parent is Unk_23c1a68's. The copy other
    // TUs call is 0x7100c6eac0.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c1a68::Unk_GetType());
        return &type;
    }

    // 0x7100c622f0 (src/unsorted/Unk_c622f0.cpp): reads the table too.
    Unk_23dc940(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: its D2 (0x7100978cf0) is emitted in the TU of a class on it, its
    // D0 with its vtable. Written, not implicit: an implicit destructor is
    // `inline` to clang's inliner (a higher threshold), which then inlines the
    // D2 into the D0 and the thunks, where the original tail-calls it.
    ~Unk_23dc940() override {}
    // Overrides the interfaces' type getter (slot 6 of the primary vtable).
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(const u64&) {}
    virtual void vf8() {}
    virtual u32 vf9() { return 0; }
    // Its key function (0x7100c628b0): the functions before it are inline.
    // Unk_23dcdd0's passes both arguments on.
    virtual bool vf10(void* arg, bool flag);
    virtual u8 vf11() { return field_1e0; }
    virtual bool vf12();
    virtual bool vf13(void*,
                      Unk_239a418_Ref<Unk_239a418>,
                      Unk_239a418_Ref<Unk_239a418>,
                      Unk_239a418_Ref<Unk_239a418>,
                      u64,
                      u64);
    virtual u8 vf14() { return field_1e1; }
    virtual u8 vf15() { return field_1e2; }
    virtual void vf16() {
        vf45();
        if (!vf17())
            field_1e8 = 1;
    }
    virtual bool vf17() { return field_1e8 != 0; }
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
    virtual bool vf31();
    virtual void vf32();
    virtual bool vf33() { return false; }
    virtual Unk_239a418_Ref<Unk_2433620> vf34(Unk_239a418_Allocator* allocator);
    virtual void vf35(Unk_239a418_Ref<Unk_2433620> state);
    virtual u32 vf36() { return 0; }
    virtual void vf37() {}
    virtual f32 vf38() { return 0; }
    virtual void vf39();
    virtual void vf40() {}
    virtual void vf41() {}
    virtual void vf42() {}
    virtual u32 vf43() { return 0; }
    virtual void vf44() {}
    virtual void vf45() {}
    virtual u32 vf46() { return 0; }

    u64 field_188;
    Unk_23dc940_Owner field_190;
    u64 field_1a0;
    u64 field_1a8;
    // From its table: its scale, its rotation (in degrees) and its position.
    Unk_23c1a68_Vec field_1b0;
    Unk_23c1a68_Vec field_1c0;
    Unk_23c1a68_Vec field_1d0;
    u8 field_1e0;
    u8 field_1e1;
    u8 field_1e2;
    u8 field_1e3;
    u8 field_1e4;
    u32 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    Unk_23c1a48 field_200;
    bool field_238;
    bool field_239;
    bool field_23a;
    bool field_23b;
    u32 field_23c;
    Unk_2399140 field_240;
    u8 field_280;
    u64 field_288;
    Unk_23c1a68_Vec field_290;
    f32 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    Unk_23dc940_2c0* field_2c0;
    std::vector<u64, Unk_23c1a68_Allocator<u64>> field_2c8;
    u64 field_2f8;
    Unk_23c1a68_Vec field_300;
    // Its position before the last one, its last one and the way between them (vf19).
    Unk_23c1a68_Vec field_310;
    Unk_23c1a68_Vec field_320;
    Unk_23c1a68_Vec field_330;
    u8 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    f32 field_360;
    f32 field_364;
    u32 field_368;
    u32 field_36c;
    u32 field_370;
    u32 field_374;
    u32 field_378;
    Unk_239a418_Ref<Unk_239a418> field_380;
    u64 field_388;
};
static_assert(sizeof(Unk_23dc940) == 0x390, "Unk_23dc940");
static_assert(__builtin_offsetof(Unk_23dc940, field_188) == 0x188, "Unk_23dc940::field_188");
static_assert(__builtin_offsetof(Unk_23dc940, field_1e0) == 0x1e0, "Unk_23dc940::field_1e0");
static_assert(__builtin_offsetof(Unk_23dc940, field_1e8) == 0x1e8, "Unk_23dc940::field_1e8");
static_assert(__builtin_offsetof(Unk_23dc940, field_200) == 0x200, "Unk_23dc940::field_200");
static_assert(__builtin_offsetof(Unk_23dc940, field_240) == 0x240, "Unk_23dc940::field_240");
static_assert(__builtin_offsetof(Unk_23dc940, field_2a8) == 0x2a8, "Unk_23dc940::field_2a8");
static_assert(__builtin_offsetof(Unk_23dc940, field_2c8) == 0x2c8, "Unk_23dc940::field_2c8");
static_assert(__builtin_offsetof(Unk_23dc940, field_300) == 0x300, "Unk_23dc940::field_300");
static_assert(__builtin_offsetof(Unk_23dc940, field_348) == 0x348, "Unk_23dc940::field_348");
static_assert(__builtin_offsetof(Unk_23dc940, field_360) == 0x360, "Unk_23dc940::field_360");
static_assert(__builtin_offsetof(Unk_23dc940, field_374) == 0x374, "Unk_23dc940::field_374");
static_assert(__builtin_offsetof(Unk_23dc940, field_380) == 0x380, "Unk_23dc940::field_380");

// What the vf13 of some of the classes on it (Unk_23dec90, Unk_23de8a0) call
// to place the object, by the mode their table gives (not decompiled):
// 0x7100c70cc0 with one vector and a value, 0x7100c70dd0 with three vectors.
bool Unk_c70cc0(Unk_23dc940* self, const float32x4_t& a, u32 flags, f32 value);
bool Unk_c70dd0(Unk_23dc940* self,
                const float32x4_t& a,
                const float32x4_t& b,
                const float32x4_t& c,
                u32 flags);
