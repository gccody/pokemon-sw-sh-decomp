// Scope: common
// A colour of a document. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_Tag {};

struct Unk_14d4b00_Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};
// A member's name as its hash alone, which is all a lookup reads.
struct Unk_14d4b00_Hash {
    Unk_14d4b00_Hash(u64 hash) : field_0(hash) {}
    u64 field_0;
};

bool Unk_1106220(void* node);

static inline s32 Unk_Member(Unk_1106320_Node* node, const Unk_14d4b00_Hash& name) {
    return node->Unk_11063e0(reinterpret_cast<const Unk_112dd40&>(name)).Unk_11065b0(0);
}

// 0x71014d4bb0: the colour of an object's members "r", "g", "b" and "a",
// opaque black if there is no such object.
Unk_14d4b00_Color Unk_14d4bb0(Unk_Tag, void* a1) {
    Unk_1106320_Node* node = static_cast<Unk_1106320_Node*>(a1);
    s32 g = 0;
    s32 r = 0;
    s32 b = 0;
    s32 a = 0xff;
    if (Unk_1106220(node)) {
        r = Unk_Member(node, 0xaf66cf4c8606ef75);
        g = Unk_Member(node, 0xaf66ba4c8606cbc6);
        b = Unk_Member(node, 0xaf66bf4c8606d445);
        a = Unk_Member(node, 0xaf66bc4c8606cf2c);
    }
    return {static_cast<u8>(r), static_cast<u8>(g), static_cast<u8>(b), static_cast<u8>(a)};
}
