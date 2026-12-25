// Scope: common
#include <types.h>
struct Unk_112dd40 {
    Unk_112dd40(u64 hash, const void* text, u64 size)
        : field_0(hash), field_8(text), field_10(size) {}
    u64 field_0;
    const void* field_8;
    u64 field_10;
};
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_1106320(u64) const;
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    u64 _0[0x2];
};
struct Unk_eb9240_Self {
    u64 _0[0x2e];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9240_Self, field_170, 0x170);
bool Unk_1106220(void*);
u64 Unk_1106cd0(const Unk_1106320_Node&, const u64&);
extern u8 Unk_1ab7b8f __attribute__((visibility("hidden")));

// 0x7100eb9240
u64 Unk_eb9240(void* a0, u32 a1) {
    Unk_eb9240_Self* self = static_cast<Unk_eb9240_Self*>(a0);
    if (!Unk_1106220(reinterpret_cast<Unk_1106320_Node*>(self->field_170))) {
        return 0;
    }
    return Unk_1106cd0(reinterpret_cast<Unk_1106320_Node*>(self->field_170)
                           ->Unk_1106320(static_cast<s64>(static_cast<s32>(a1)))
                           .Unk_11063e0(Unk_112dd40(0x24312a27509e058c, &Unk_1ab7b8f, 3)),
                       0);
}
