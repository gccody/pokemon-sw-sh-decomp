// Scope: common
// Draws an item of a list, by itself or as its table says, and then its children.
#include <types.h>

struct Unk_17ac2c0_Self_28_Links {
    Unk_17ac2c0_Self_28_Links* field_0;
    Unk_17ac2c0_Self_28_Links* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self_28_Links, field_8, 0x8);

struct Unk_17ac2c0_Self_a8;
struct Unk_17ac2c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(void*, void*);
    virtual void vf21(void*, void*);
    u8 _8[0x18];
    Unk_17ac2c0_Self_28_Links field_20;
    u8 _30[0x28];
    u8 field_58;
    u8 _59[0x1];
    u8 field_5a;
    u8 _5b[0x1];
    u8 field_5c;
    u8 _5d[0x5];
    u8 field_62;
    u8 _63[0x45];
    Unk_17ac2c0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self, field_a8, 0xa8);

struct Unk_17ac2c0_S1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ac2c0_S1, field_8, 0x8);

struct Unk_17ac2c0_Self_a8 {
    u32 _0[0x3];
    u8 field_c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self_a8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17ac2c0_Self_a8, field_10, 0x10);

struct Unk_17ac2c0_S0 {
    u32 _0[0x3];
    s8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17ac2c0_S0, field_c, 0xc);

void Unk_17ae5c0(void*, void*, void*);
template <class T>
static inline const T* Unk_17ac2c0_At(const u8* base, u64 offset) {
    return reinterpret_cast<const T*>(base + offset);
}

// 0x71017ac2c0
void Unk_17ac2c0(Unk_17ac2c0_Self* a0, void* a1, void* a2) {
    if ((0x81 & ~a0->field_58) != 0)
        return;
    if (a0->field_5c & 0x10 && a0->field_5a != 0) {
        if (!(a0->field_62 & 2)) {
            a0->vf21(a1, a2);
        } else {
            u8* base = a0->field_a8->field_c;
            u32 at = *reinterpret_cast<const u32*>(base + 4);
            u64 table = static_cast<u64>(at) + 4;
            const Unk_17ac2c0_S0* info =
                Unk_17ac2c0_At<Unk_17ac2c0_S0>(base, *Unk_17ac2c0_At<u32>(base, table) + at);
            const Unk_17ac2c0_S1* item = Unk_17ac2c0_At<Unk_17ac2c0_S1>(
                base, *Unk_17ac2c0_At<u32>(base, table + info->field_c * sizeof(u32)) + at);
            Unk_17ae5c0(item->field_8, a1, a2);
        }
    }
    if (a0->field_58 & 2 && a0->field_5a == 0)
        return;
    for (Unk_17ac2c0_Self_28_Links* it = a0->field_20.field_8; it != &a0->field_20;
         it = it->field_8) {
        Unk_17ac2c0_Self* child =
            reinterpret_cast<Unk_17ac2c0_Self*>(reinterpret_cast<u8*>(it) - 8);
        child->vf20(a1, a2);
    }
}
