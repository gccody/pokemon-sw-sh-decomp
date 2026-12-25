#pragma once
// gflib3's object Unk_23c1b18 (vtable 0x71023c1b28) and the class on it
// Unk_2399bf0 (vtable 0x7102399c00), whose vtable, constructors and
// destructors are src/gflib3/Unk_5db1b0.cpp's. The classes on it include
// this (src/unsorted/Unk_1163f80_Bases.h, src/unsorted/Unk_c1c7a0.cpp).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the update slot (vf12) is given: its first field gives the time
// passed (slot 0, asked with 1), a span in nanoseconds at +0x8.
struct Unk_23c1b18_Span {
    u64 field_0;
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_23c1b18_Span, field_8, 0x8);

class Unk_23c1b18_Clock {
public:
    virtual const Unk_23c1b18_Span* vf0(u32 arg);
};

struct Unk_23c1b18_Context {
    Unk_23c1b18_Clock* field_0;
};
PKMN_SIZE_ASSERT(Unk_23c1b18_Context, 0x8);

// What slot 13 is given: Unk_27d8f98 only passes it on.
struct Unk_23c1b18_Arg13;

// Unk_23c1b18 is the shape of Unk_239a418 (src/gflib3/Unk_239a418.h), not a
// class on it: its interface at +0x48 has 12 slots (Unk_239a458's 6, then 6
// pure ones), where a class on Unk_239a418 can't add any to its +0x48
// vtable, and its destructor stores no Unk_239a418 vtable. Its slots 2-5 are
// Unk_239a418's functions emitted again for it (src/unsorted/Unk_9782c0.cpp).
// Its destructor (0x7100979270) is another TU's; it's spelled out here, as
// its classes' inline it.
class Unk_23c1b18_Interface : public Unk_239a458 {
public:
    // Named after the primary slots of Unk_2399bf0 that override them. Slots
    // 12 and 13 take an argument: Unk_27d8f98's pass it on to slots 15 and 16
    // (src/contents/pokecamp/source/Unk_112a570.cpp).
    virtual u32 vf7() = 0;
    virtual u32 vf8() = 0;
    virtual void vf9() = 0;
    virtual u8 vf10() = 0;
    virtual void vf12(const Unk_23c1b18_Context& context) = 0;
    virtual void vf13(const Unk_23c1b18_Arg13* arg) = 0;
};

// Both interfaces through one class, as Unk_239a418's.
class Unk_23c1b18_Interfaces : public Unk_23c1b18_Interface, public Unk_239a498 {};

class Unk_23c1b18 : public Unk_239a418_Base, public Unk_23c1b18_Interfaces {
public:
    // 0x71005db220: Unk_239a418's constructor, with this class's vtables.
    Unk_23c1b18();
    ~Unk_23c1b18() override {}
    Unk_239a418_Ref<Unk_239a418_Handle> vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_SIZE_ASSERT(Unk_23c1b18, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c1b18, m_handle, 0x58);

// The four bytes at +0x60 of Unk_2399bf0: one constructor stores them one by
// one (0x80, 0x80, its argument, 0x80), the other copies them whole.
struct Unk_2399bf0_Field60 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_SIZE_ASSERT(Unk_2399bf0_Field60, 0x4);

// What declares slots 6-11 of Unk_2399bf0's vtable: the vtables of
// Unk_23982a8 (0x71023982b8) and Unk_23c1930 (0x71023c1940) share its slots
// 7-10 (+0x60 and +0x70, set and get +0x74), Unk_23c1930's slot 11 too, all
// of them in Unk_23c1b18's TU (0x7100978890 to 0x71009788d0). They can't be
// Unk_2399bf0's own: its vtable would then be that TU's (vf7 its key
// function), where its destructors, vf_type and their thunks are this one's,
// after vf12 and vf13. No vtable of this class is stored (its constructor and
// destructor are inline), and its type slot (6) is its classes'. The fields
// the slots read are Unk_2399bf0's here: its constructors store them after
// its vptr, which an inline base's member initialisers would come before.
// Which class each is isn't settled.
class Unk_2399bf0_Base : public Unk_23c1b18 {
public:
    ~Unk_2399bf0_Base() override {}

    const Unk_239a418_Type* vf_type() override = 0;
    u32 vf7() override;
    u32 vf8() override;
    void vf9() override;
    u8 vf10() override;
    // 0x71009788d0
    virtual void vf11();
};

// Unk_2399bf0 (vtable 0x7102399c00, 14 slots): its constructors take the byte
// at +0x62 or the four bytes from +0x60. vf12 is its key function: vf_type is
// inline, emitted with the vtable after the destructors (0x71005db590).
// claims Unk_2399bf0
class Unk_2399bf0 : public Unk_2399bf0_Base {
public:
    explicit Unk_2399bf0(u8 arg);
    explicit Unk_2399bf0(Unk_2399bf0_Field60 arg);
    ~Unk_2399bf0() override {}

    // Out of line: 0x7100607750.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    Unk_2399bf0_Field60 field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u32 field_70;
    u8 field_74;
};
PKMN_SIZE_ASSERT(Unk_2399bf0, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_74, 0x74);
