// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7ae4a0_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7ae4a0_Result;
struct Unk_7ae4a0_Self_68_60_48;
struct Unk_7ae4a0_Self_68_60 {
    virtual Unk_7ae4a0_Result* vf0();
    u8 _8[0x40];
    Unk_7ae4a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Self_68_60, field_48, 0x48);
struct Unk_7ae4a0_Self_68;
struct Unk_7ae4a0_Self_90;
struct Unk_7ae4a0_Self {
    u64 _0[0xd];
    Unk_7ae4a0_Self_68* field_68;
    u8 _70[0x20];
    Unk_7ae4a0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Self, field_90, 0x90);
struct Unk_7ae4a0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ae4a0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Self_68_60_48, field_1c, 0x1c);
struct Unk_7ae4a0_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Self_90, field_5d8, 0x5d8);
struct Unk_7ae4a0_Self_68 {
    u64 _0[0xc];
    Unk_7ae4a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Self_68, field_60, 0x60);
struct Unk_7ae4a0_Result {
    Unk_7ae4a0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7ae4a0_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7ae4a0_Result* Unk_GetType();
};
bool Unk_eb8c60(u64);
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);
void Unk_7a7ac0(void*, u64, bool);

// 0x71007ae4a0
void Unk_7ae4a0(void* a0) {
    Unk_7ae4a0_Self* self = static_cast<Unk_7ae4a0_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    Unk_7ae4a0_Self_68_60* p0 = self->field_68->field_60;
    Unk_7ae4a0_Result* r0 = p0->vf0();
    Unk_7ae4a0_Result* r1 = Unk_23a8358::Unk_GetType();
    Unk_7ae4a0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_7ae4a0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    void* p3 = self->field_90->field_5d8;
    Unk_7ae4a0_Self_68_60_48* p4 = p0->field_48;
    Unk_1313580(p3, 0, p4->field_10->vf10(p4->field_1c));
    Unk_1314fd0(p3, 1, 0x5d);
    Unk_7ae4a0_Self_68* p5 = self->field_68;
    void* p7;
    if (p5 != nullptr) {
        Unk_7ae4a0_Self_68_60* p6 = p5->field_60;
        if (p6 != nullptr) {
            Unk_7ae4a0_Result* r2 = p6->vf0();
            Unk_7ae4a0_Result* r3 = Unk_23a8358::Unk_GetType();
            if (!Unk_IsKind(reinterpret_cast<Unk_239a418_Type*>(r2),
                            reinterpret_cast<Unk_239a418_Type*>(r3))) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<u8*>(p6) - 0x50;
            }
        } else {
            p7 = nullptr;
        }
    } else {
        p7 = nullptr;
    }
    Unk_7a7ac0(p7, 0x2f90d8e06cb6ab72, 0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
}
