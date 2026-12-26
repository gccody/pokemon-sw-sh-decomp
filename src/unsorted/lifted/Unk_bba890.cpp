// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8930_Params;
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
struct Unk_bba890_Local70 {
    void* field_0;
    u64 field_8;
    bool field_10;
    u8 field_11;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_bba890_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bba890_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bba890_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bba890_Local70, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_bba890_Local70, field_12, 0x12);
struct Unk_bba890_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x59];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_bba890_Self_68_60, field_61, 0x61);
struct Unk_bba890_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(bool);
};
struct Unk_bba890_Self_80_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_bba890_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_bba890_Self_68;
struct Unk_bba890_Self {
    u64 _0[0xd];
    Unk_bba890_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_23f6218* field_80;
    u8 _88[0x8];
    struct {
        u8 field_90[0x8];
        u64 field_98;
        u8 _a0[0x10];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bba890_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bba890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bba890_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bba890_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bba890_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bba890_Self, field_b0, 0xb0);
struct Unk_bba890_Self_68 {
    u64 _0[0xc];
    Unk_bba890_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bba890_Self_68, field_60, 0x60);
struct Unk_bba890_S0 {
    u64 _0[0xc];
    void* field_60;
    void* field_68;
    u8 _70[0x28];
    void* field_98;
    void* field_a0;
    u8 _a8[0x9];
    u8 field_b1;
};
PKMN_OFFSET_ASSERT(Unk_bba890_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bba890_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bba890_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bba890_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bba890_S0, field_b1, 0xb1);
struct Unk_bba890_Arg3 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bba890_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bba890_Arg3, field_20, 0x20);
struct Unk_bba890_Self_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_bba890_Self_80_5d0, field_60, 0x60);
struct Unk_23d2f58 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100bba890
void Unk_bba890(Unk_bba890_Self* a0, u64 a1, u32 a2, void* a3, bool a4, bool a5, bool a6) {
    Unk_bba890_Arg3* p3_ = static_cast<Unk_bba890_Arg3*>(a3);
    u64 l0;
    l0 = a1;
    Unk_bba890_Local70 l1;
    l1.field_12 = false;
    l1.field_0 = nullptr;
    l1.field_8 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x10) = 0x101;
    Unk_bba890_Self_68* p0 = a0->field_68;
    Unk_bba890_S0* p2;
    if (p0 != nullptr) {
        Unk_bba890_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23d2f58::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_bba890_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    void* p3 = p2->field_98;
    void* p4 = p2->field_60;
    Unk_67d450(static_cast<Unk_239a418*>(p3), &l0, static_cast<Unk_239a418*>(p2->field_68));
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p2->field_a0), p4,
                     *reinterpret_cast<Unk_239a418*>(p2->field_68));
    Unk_bba890_Self_68_60* p6;
    Unk_239a418_Type* p7;
    if (a5) {
        u32 v0;
        switch (a2) {
            case 1: {
                v0 = 1;
                break;
            }
            case 2: {
                v0 = 0;
                break;
            }
            default: {
                v0 = p2->field_b1 ^ 1;
                break;
            }
        }
        l1.field_0 = p2->field_60;
        l1.field_8 = 0;
        l1.field_10 = false;
        l1.field_11 = v0;
        l1.field_12 = false;
        Unk_bba890_Self_68_60* p5 = a0->field_68->field_60;
        Unk_239a418_Type* r2 = static_cast<Unk_239a418_Type*>(p5->vf0());
        p6 = p5;
        p7 = r2;
    } else {
        u32 v1;
        switch (a2) {
            case 2: {
                v1 = 0;
                break;
            }
            default: {
                v1 = p2->field_b1 ^ 1;
                break;
            }
            case 1: {
                v1 = 1;
                break;
            }
        }
        l1.field_0 = p2->field_60;
        l1.field_8 = 0;
        l1.field_10 = true;
        l1.field_11 = v1;
        l1.field_12 = false;
        Unk_bba890_Self_68_60* p8 = a0->field_68->field_60;
        Unk_239a418_Type* r3 = static_cast<Unk_239a418_Type*>(p8->vf0());
        p6 = p8;
        p7 = r3;
    }
    Unk_239a418_Type* r4 = Unk_23d2f58::Unk_GetType();
    Unk_239a418_Type* p9 = p7;
    for (;;) {
        if (p9 == r4) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    p6->field_61 = 1;
    reinterpret_cast<Unk_bba890_Self_80_5d0_60*>(&a0->field_80->field_5d0->field_60)->vf1(a6);
    a0->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
    a0->field_78 = 1;
    reinterpret_cast<Unk_Callable*>(a0->field_90)->~Unk_Callable();
    u64 v3 = p3_->field_10;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p3_->field_20, a0->field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(a0->field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(p3_);
    }
    if (!a4) {
        return;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(a0->field_80), false);
}
