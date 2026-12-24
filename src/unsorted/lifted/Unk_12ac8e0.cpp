// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_e807f0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12ac8e0_Local68 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Local68, field_12, 0x12);
struct Unk_12ac8e0_Locala8 {
    u64 field_0;
    u8 field_8[0x20];
    u64 field_28;
    u64 field_30;
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Locala8, field_38, 0x38);
struct Unk_12ac8e0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x59];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self_68_60, field_61, 0x61);
struct Unk_12ac8e0_Self_80 {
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
    virtual void vf17(void*, void*);
};
struct Unk_12ac8e0_Self_68;
struct Unk_12ac8e0_Self {
    u64 _0[0xd];
    Unk_12ac8e0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    Unk_12ac8e0_Self_80* field_80;
    u8 _88[0x88];
    struct {
        u8 field_110[0x8];
        u64 field_118;
        u8 _120[0x10];
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self, field_130, 0x130);
struct Unk_12ac8e0_Self_68 {
    u64 _0[0xc];
    Unk_12ac8e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Self_68, field_60, 0x60);
struct Unk_12ac8e0_Arg4 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12ac8e0_Arg4, field_20, 0x20);
struct Unk_242b6f0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_12ad690(void*, void*, void*, void*, void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71012ac8e0
void Unk_12ac8e0(Unk_12ac8e0_Self* a0, u64 a1, void* a2, u32 a3, Unk_12ac8e0_Arg4* a4, bool a5) {
    u64 l2;
    Unk_12ac8e0_Local68 l0;
    l0.field_10 = 0x101;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_12ac8e0_Locala8 l1;
    l1.field_38 = 1;
    l2 = a1;
    l1.field_28 = 0;
    l1.field_30 = 0;
    memset(l1.field_8, 0, 0x20);
    l1.field_0 = 0;
    l0.field_12 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x3a) = 0xffff;
    Unk_12ac8e0_Self_68* p0 = a0->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_12ac8e0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_242b6f0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_12ad690(p2, &l0, &l1, &l2, a2, a3);
    Unk_12ac8e0_Self_68_60* p3 = a0->field_68->field_60;
    Unk_239a418_Type* r2 = static_cast<Unk_239a418_Type*>(p3->vf0());
    Unk_239a418_Type* r3 = Unk_242b6f0::Unk_GetType();
    Unk_239a418_Type* p4 = r2;
    for (;;) {
        if (p4 == r3) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    p3->field_61 = 1;
    a0->field_80->vf17(&l0, &l1);
    a0->field_7c = 2;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(a0->field_80), false);
    reinterpret_cast<Unk_Callable*>(a0->field_110)->~Unk_Callable();
    u64 v1 = a4->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(a4->field_20, a0->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(a0->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(a4);
    }
    if (!a5) {
        return;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(a0->field_80), false);
}
