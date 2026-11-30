// Scope: common
// The function Unk_241e028's callables call (src/contents/pokecamp/source/
// Unk_119bb00.h): its storage holds the object and one of its functions, and
// it calls that function with the frame's context.
#include <types.h>

#include "contents/pokecamp/source/Unk_119bb00.h"

// 0x710119c5c0
Unk_1f2da68_Value Unk_119c5c0(Unk_241e028_Bound* bound, const Unk_23c1b18_Context& context) {
    return (bound->object->*bound->function)(context);
}
