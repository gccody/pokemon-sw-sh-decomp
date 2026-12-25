// Scope: common
#include <types.h>
struct Unk_112dd40;
struct Unk_Tag {};
struct Unk_14d4b00_Local40 {
    u64 field_0;
    u8 _8[0x8];
};
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    Unk_1106320_Node Unk_1106320(u64) const;
    u64 _0[0x2];
};
struct Unk_14d4b00_Self {
    u64 _0[0x2c];
    u8 field_160[0x8];
};
u64 Unk_1106280(const Unk_1106320_Node&);

struct Unk_14d4b00_Hash {
    Unk_14d4b00_Hash(u64 hash) : field_0(hash) {}
    u64 field_0;
};
struct Unk_14d4b00_Color;
struct Unk_14d4b00_Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};
Unk_14d4b00_Color Unk_14d4bb0(Unk_Tag, void*);
// 0x71014d4b00
Unk_14d4b00_Color Unk_14d4b00(void* a0, u32 a1) {
    Unk_14d4b00_Self* self = static_cast<Unk_14d4b00_Self*>(a0);
    Unk_1106320_Node l1 =
        reinterpret_cast<Unk_1106320_Node*>(self->field_160)
            ->Unk_11063e0(reinterpret_cast<const Unk_112dd40&>(
                static_cast<const Unk_14d4b00_Hash&>(Unk_14d4b00_Hash(0x8c756c9d7ebc8081))));
    const s64 index = static_cast<s32>(a1);
    if (Unk_1106280(l1) <= static_cast<u64>(index))
        return {0, 0, 0, 0xff};
    Unk_1106320_Node l2 = l1.Unk_1106320(index);
    return Unk_14d4bb0(Unk_Tag(), &l2);
}
