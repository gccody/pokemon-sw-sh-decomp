#pragma once
// The bases of the camp's objects Unk_241b710 (src/unsorted/Unk_1163f80.cpp)
// and Unk_2419550 (src/contents/pokecamp/source/Unk_112a570.h), from their
// destructors: each stores the vtables of Unk_2399bf0 (0x7102399c00) and then
// of Unk_23c1b18 (0x71023c1b28) as it goes down, releasing a reference at
// each level (+0x68, then +0x58). Those two are declared in
// src/gflib3/Unk_5db1b0.h. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_5db1b0.h"

// The class of the type 0x71027d8f98 (its getter is out of line), the base
// of Unk_241b710, Unk_2419550 (vtable 0x7102419560) and the class of vtable
// 0x710241f400: the constructors pass Unk_2399bf0 0xff (Unk_241f068's 5) and set +0x75 and
// +0x78 the same way, and the vtables share slots 12-18 (15 is Unk_2419550's
// own). Slot 12 keeps the time passed, in seconds (+0x78), and with slot 13
// calls on to 15 and 16 while it's enabled (+0x75); enabling and disabling it
// calls slot 17 or 18 (Unk_112e3e0). Its destructor has nothing to do. Its
// slots are inline: no vtable of its own is emitted, and each class on it
// emits them (src/contents/pokecamp/source/Unk_112a570.cpp's are kept).
class Unk_27d8f98 : public Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    explicit Unk_27d8f98(u8 arg = 0xff) : Unk_2399bf0(arg), field_75(1), field_78(0) {}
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
