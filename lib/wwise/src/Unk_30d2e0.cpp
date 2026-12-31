// Scope: common
// A playing context class (vtables at 0x710237c638): some of its virtual
// functions and the thunks its second base at 0x2c0 and its base at 0x18
// reach them through. Placeholder names; the class's small members are
// lib/wwise/class/Unk_237c628.cpp (tools/leafgen.py), named vf<slot>.
//
// The thunks (_ZThn704_..., _ZThn24_...) are clang's, with the function's
// body inlined: so the class here has the original's bases, and vf0, the
// first of its virtual functions defined out of line, makes this TU emit its
// vtable. The members leafgen wrote (vf25, vf29, vf30, vf32) are inline here
// so that their thunks are emitted with them: the strong copies are the
// leafgen ones.
#include "Unk_30d2e0.h"

extern u16 Unk_2382e78;  // the samples of a buffer

// 0x710030d2e0
void Unk_237c628::vf0(u32 a1, bool a2) {
    if (a2 && field_2b8 != 0xffffffff)
        return;
    Unk_38c590(this, a1, false);
}

// 0x710030d370, and its thunk 0x710030d400
void Unk_237c628::vf28(u32 a1) {
    if (a1 != 0xffffffff) {
        u32 value = Unk_Round(a1 / field_214);
        if (field_2b8 > value)
            field_2b8 = value;
    }
    Unk_3bff70_Transition transition;
    transition.field_0 = 0;
    transition.field_4 = 4;
    Unk_38c050(reinterpret_cast<Unk_3be850_Ctx*>(this), &transition,
               field_2b8 == 0xffffffff ? true : field_2e0_0);
}

// 0x710030d5b0, and its thunk 0x710030d5e0
void Unk_237c628::vf31(void* a1, f32 a2) {
    Unk_38cca0_Arg arg;
    arg.field_8 = 2;
    arg.field_0 = a1;
    Unk_38cca0(reinterpret_cast<Unk_3be850_Ctx*>(this), &arg, a2);
}

// 0x710030d740
u32 Unk_237c628::vf16() {
    s32 position;
    s32 offset;
    if (!Unk_31db50(Unk_237c628_Base2c0::field_10, this, &position, &offset))
        return 2;
    field_288 = position;
    field_264 = offset;
    field_26b_22 = 1;
    field_26b_23 = 0;
    field_26b_24 = 0;
    return 1;
}

// 0x710030d7c0, and its thunk 0x710030d800
void Unk_237c628::vf18(Unk_38d590_Shared* shared) {
    Unk_38d590(reinterpret_cast<Unk_38d4a0_Self*>(this), shared);
    field_80 = log10f(field_214) * 3986.3135f;  // 1200 / log10(2): cents
}

// 0x710030d840
u32 Unk_237c628::vf23() {
    u32 value = field_2b8;
    field_2b8 = 0xffffffff;
    return field_2e0_0 ? 0xffffffff : value;
}

// 0x710030d650: moves the position to a multiple of the buffers' length.
void Unk_237c628::Unk_30d650() {
    if (field_26b_22 || !field_1f8->field_c_1) {
        s32 position = field_288;
        s32 length = Unk_Round(Unk_2382e78 * field_214);
        s32 rest = position % length;
        if (rest > length / 2 || field_264 < rest)
            Unk_Move(length - rest);
        else if (rest > 0)
            Unk_Move(-rest);
    }
    field_26b_29 = 1;
}
