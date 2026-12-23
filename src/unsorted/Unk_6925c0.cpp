// Scope: common
//
// Unk_23a1db8 and the object it loads its shader file into, Unk_23a1d48
// (Unk_6925c0.h): Unk_23a1d48's destructors (inline, emitted with its vtable)
// and Unk_New::Create, and Unk_23a1db8's constructor, slots and destructors.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_6925c0.h"

#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// What Unk_24ba320 points to: it registers the object with its pool.
struct Unk_691ad0_Self;

extern Unk_691ad0_Self* Unk_24ba320;

// 0x7100691ad0: registers `loader`'s object with the pool, giving its index.
s32 Unk_691ad0(Unk_691ad0_Self* self, Unk_23a1db8* loader);

// 0x7100692840
Unk_23a1db8::Unk_23a1db8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
    : Unk_239b398(key, allocator) {}

// Unk_239b398's slot 7 (0x71005fb0a0): inlined into this class's.
inline nn::Result Unk_23a1db8::Unk_LoadFile() {
    field_190 = vf9();
    Unk_5e2750(Task());
    nn::Result result = vf8();
    Unk_5e2830(Task());
    return result;
}

// 0x7100692880
nn::Result Unk_23a1db8::vf7() {
    nn::Result result = Unk_LoadFile();
    field_198->Unk_SetIndex(Unk_691ad0(Unk_24ba320, this));
    return result;
}

// 0x7100692930
void Unk_23a1db8::Unk_692930(Unk_694bd0_Ref pool) {
    field_198->Unk_SetPool(std::move(pool));
}

// 0x7100692a90, thunks 0x7100692cc0 (+0x48) and 0x7100692d30 (+0x50). The
// class's vtable comes with it, and so do its (inline) destructors:
// 0x7100692970 (D2), 0x7100692a00 (D0), thunks 0x7100692ba0/0x7100692c30
// (+0x48) and 0x7100692da0/0x7100692e30 (+0x50).
const Unk_239a418_Type* Unk_23a1db8::vf_type() {
    return Unk_GetType();
}

// 0x7100692b00; with Unk_New::Create<Unk_23a1d48> (0x7100692ec0) and the
// object's destructors: 0x71006925c0 (D2), 0x7100692700 (D0), thunks
// 0x7100692660/0x71006927a0 (+0x48).
Unk_239b460_Ref Unk_23a1db8::vf9() {
    Unk_239a418_Allocator* allocator =
        field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(field_178) : field_8;
    field_198 = Unk_23a1d48_Ref(Unk_New().Create<Unk_23a1d48>(allocator));
    return field_198;
}
