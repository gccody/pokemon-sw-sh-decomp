#pragma once
// The bases of the camp's objects Unk_241b710 (src/unsorted/Unk_1163f80.cpp)
// and Unk_2419550 (src/contents/pokecamp/source/Unk_112a570.h), from their
// destructors: each stores the vtables of Unk_2399bf0 (0x7102399c00) and then
// of Unk_23c1b18 (0x71023c1b28) as it goes down, releasing a reference at
// each level (+0x68, then +0x58). Placeholder names: rename once the classes
// are known.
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
// Its destructor (0x7100979270) and constructor (0x71005db220) are another
// TU's; the destructor is spelled out here, as its classes' inline it.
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

class Unk_23c1b18 : public Unk_239a418_Base, public Unk_23c1b18_Interface, public Unk_239a498 {
public:
    ~Unk_23c1b18() override {}
    Unk_239a418_Ref<Unk_239a418_Handle> vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_SIZE_ASSERT(Unk_23c1b18, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c1b18, m_handle, 0x58);

// Unk_2399bf0 (vtable 0x7102399c00, 14 slots): its constructor 0x71005db1b0
// takes a byte it stores at +0x62 (the other three bytes from +0x60 are
// 0x80); slots 7-10 return +0x60 and +0x70, set and get +0x74.
class Unk_2399bf0 : public Unk_23c1b18 {
public:
    explicit Unk_2399bf0(u8 arg);
    ~Unk_2399bf0() override {}
    const Unk_239a418_Type* vf_type() override;
    u32 vf7() override;
    u32 vf8() override;
    void vf9() override;
    u8 vf10() override;
    virtual void vf11();
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    u32 field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u32 field_70;
    u8 field_74;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_74, 0x74);

// The class of the type 0x71027d8f98 (its getter is out of line), the base
// of Unk_241b710, Unk_2419550 (vtable 0x7102419560) and the class of vtable
// 0x710241f400: the constructors pass Unk_2399bf0 0xff and set +0x75 and
// +0x78 the same way, and the vtables share slots 12-18 (15 is Unk_2419550's
// own). Slot 12 keeps the time passed, in seconds (+0x78), and with slot 13
// calls on to 15 and 16 while it's enabled (+0x75); enabling and disabling it
// calls slot 17 or 18 (Unk_112e3e0). Its destructor has nothing to do. Its
// slots are inline: no vtable of its own is emitted, and each class on it
// emits them (src/contents/pokecamp/source/Unk_112a570.cpp's are kept).
class Unk_27d8f98 : public Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_27d8f98() : Unk_2399bf0(0xff), field_75(1), field_78(0) {}
    // 0x710112e420, thunk 0x710112e4a0 (+0x48)
    void vf12(const Unk_23c1b18_Context& context) override {
        field_78 =
            static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
        if (field_75)
            vf15(context);
    }
    // 0x710112e520, thunk 0x710112e540 (+0x48)
    void vf13(const Unk_23c1b18_Arg13* arg) override {
        if (field_75)
            vf16(arg);
    }
    // 0x710112daf0, 0x710112db00 (vf16), 0x710112e560, 0x710112e570; vf15 is
    // 0x710112eb00, emitted with the classes that don't override it.
    virtual void vf14() {}
    virtual void vf15(const Unk_23c1b18_Context& context) {}
    virtual void vf16(const Unk_23c1b18_Arg13* arg) {}
    virtual void vf17() {}
    virtual void vf18() {}

    u8 field_75;
    f32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_27d8f98, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_27d8f98, field_78, 0x78);
