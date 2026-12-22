// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_12a4650_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_12a4650_Self_60;
struct Unk_12a4650_Self {
    u64 _0[0xc];
    Unk_12a4650_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Self, field_60, 0x60);
struct Unk_12a4650_Self_60 {
    u64 _0[0xc];
    Unk_12a4650_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Self_60, field_60, 0x60);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_12a4730_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x6a8];
    u64 field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_12a4730_Self_60_60, field_6b0, 0x6b0);
struct Unk_12a4730_Self_60 {
    u64 _0[0xc];
    Unk_12a4730_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a4730_Self_60, field_60, 0x60);
struct Unk_12a4730_Self {
    u64 _0[0xc];
    Unk_12a4730_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a4730_Self, field_60, 0x60);
struct Unk_12a47f0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x6a8];
    u32* field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_12a47f0_Self_60_60, field_6b0, 0x6b0);
struct Unk_12a47f0_Self_60 {
    u64 _0[0xc];
    Unk_12a47f0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a47f0_Self_60, field_60, 0x60);
struct Unk_12a47f0_Self {
    u64 _0[0xc];
    Unk_12a47f0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a47f0_Self, field_60, 0x60);
struct Unk_12a48b0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x6a8];
    u32* field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_12a48b0_Self_60_60, field_6b0, 0x6b0);
struct Unk_12a48b0_Self_60 {
    u64 _0[0xc];
    Unk_12a48b0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a48b0_Self_60, field_60, 0x60);
struct Unk_12a48b0_Self {
    u64 _0[0xc];
    Unk_12a48b0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a48b0_Self, field_60, 0x60);
struct Unk_12a4f10_Local60 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_12a4f10_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Local60, field_12, 0x12);
struct Unk_12a4f10_Result;
struct Unk_12a4f10_Self_68_60 {
    virtual Unk_12a4f10_Result* vf0();
    u8 _8[0x59];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self_68_60, field_61, 0x61);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_12a4f10_Self_68;
struct Unk_12a4f10_Self {
    u64 _0[0xd];
    Unk_12a4f10_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    Unk_23f6218* field_80;
    u8 _88[0x8];
    struct {
        u64 field_90;
        u64 field_98;
        u64 field_a0;
        u64 field_a8;
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self, field_b0, 0xb0);
struct Unk_12a4f10_Self_68 {
    u64 _0[0xc];
    Unk_12a4f10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12a4f10_Self_68, field_60, 0x60);
struct Unk_12a4f10_Result {
    Unk_12a4f10_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12a4f10_Result, field_0, 0x0);
struct Unk_12a4f10_Arg3 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12a4f10_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12a4f10_Arg3, field_20, 0x20);
struct Unk_242b6f0 {
    static Unk_12a4f10_Result* Unk_GetType();
};
void Unk_12a4350(void*, void*, void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71012a4650
Unk_239a418_Type* Unk_12a4650(void* a0) {
    Unk_12a4650_Self* self = static_cast<Unk_12a4650_Self*>(a0);
    Unk_12a4650_Self_60* p0 = self->field_60;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_12a4650_Self_60_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == nullptr) {
            return p3;
        }
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
}

// 0x71012a4730
u64 Unk_12a4730(void* a0) {
    Unk_12a4730_Self* self = static_cast<Unk_12a4730_Self*>(a0);
    Unk_12a4730_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    return p0->field_6b0;
}

// 0x71012a47f0
u32 Unk_12a47f0(void* a0) {
    Unk_12a47f0_Self* self = static_cast<Unk_12a47f0_Self*>(a0);
    Unk_12a47f0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    return *p0->field_6b0;
}

// 0x71012a48b0
void Unk_12a48b0(void* a0, u32 a1) {
    Unk_12a48b0_Self* self = static_cast<Unk_12a48b0_Self*>(a0);
    Unk_12a48b0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    *p0->field_6b0 = a1;
}

// 0x71012a4f10
void Unk_12a4f10(void* a0, u64 a1, u32 a2, void* a3, u32 a4) {
    Unk_12a4f10_Self* self = static_cast<Unk_12a4f10_Self*>(a0);
    Unk_12a4f10_Arg3* p3_ = static_cast<Unk_12a4f10_Arg3*>(a3);
    u64 l0;
    Unk_12a4f10_Local60 l1;
    Unk_12a4f10_Self_68* p0;
    Unk_12a4f10_Self_68_60* p1;
    Unk_12a4f10_Result* r0;
    Unk_12a4f10_Result* r1;
    Unk_12a4f10_Result* p2;
    void* p3;
    Unk_12a4f10_Result* p4;
    Unk_12a4f10_Self_68_60* p5;
    Unk_12a4f10_Result* r2;
    Unk_12a4f10_Result* r3;
    Unk_12a4f10_Result* p6;
    Unk_12a4f10_Result* p7;
    u64 v0;
    void* p8;
    u64 v1;
    l0 = a1;
    l1.field_12 = false;
    l1.field_0 = 0;
    l1.field_8 = 0;
    l1.field_10 = 0x101;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_242b6f0::Unk_GetType();
            p2 = r0;
            for (;;) {
                if (p2 == nullptr) {
                    p3 = nullptr;
                    goto label0;
                }
                if (p2 == r1) {
                    break;
                }
                p4 = p2->field_0;
                p2 = p4;
            }
            p3 = reinterpret_cast<u8*>(p1) - 0x50;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
label0:;
    Unk_12a4350(p3, &l1, &l0, a2);
    p5 = self->field_68->field_60;
    r2 = p5->vf0();
    r3 = Unk_242b6f0::Unk_GetType();
    p6 = r2;
    while (p6 != r3) {
        p7 = p6->field_0;
        p6 = p7;
    }
    p5->field_61 = 1;
    self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
    v0 = self->field_98;
    self->field_7c = 1;
    if (v0 != 0) {
        p8 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p8);
    }
    v1 = p3_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p3_->field_20, self->field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(p3_);
    }
    if (!(a4 & 1)) {
        return;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
}
