// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d70;
struct Unk_eb8ea0;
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
struct Unk_7af770_Self_68_60_48_10 {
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
struct Unk_7af770_Self_68;
struct Unk_7af770_Self {
    u64 _0[0xd];
    Unk_7af770_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    void* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7af770_Self, field_98, 0x98);
struct Unk_7af770_Result;
struct Unk_7af770_Self_68_60_48;
struct Unk_7af770_Self_68_60 {
    virtual Unk_7af770_Result* vf0();
    u8 _8[0x40];
    Unk_7af770_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68_60, field_48, 0x48);
struct Unk_7af770_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7af770_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68_60_48, field_1c, 0x1c);
struct Unk_7af770_Self_68 {
    u64 _0[0xc];
    Unk_7af770_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Self_68, field_60, 0x60);
struct Unk_7af770_Result {
    Unk_7af770_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7af770_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7af770_Result* Unk_GetType();
};
bool Unk_eb8c60(u64);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_7af8d0(void*);
void Unk_7a33c0(void*);
void Unk_7a7ac0(void*, u64, u32);
void Unk_eb8a30(void*, u32);

// 0x71007af770
void Unk_7af770(void* a0) {
    Unk_7af770_Self* self = static_cast<Unk_7af770_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    Unk_7af770_Self_68_60* p0 = self->field_68->field_60;
    Unk_7af770_Result* r0 = p0->vf0();
    Unk_7af770_Result* r1 = Unk_23a8358::Unk_GetType();
    Unk_7af770_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_7af770_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_7af770_Self_68_60_48* p3 = p0->field_48;
    void* r2 = p3->field_10->vf10(p3->field_1c);
    if (self->field_98 != 0) {
        if (Unk_762d70_call(static_cast<const Unk_762d70*>(r2)) != 0) {
            if (Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_90)) == 0) {
                Unk_7af8d0(self);
                Unk_7a33c0(self->field_88);
                Unk_7af770_Self_68* p4 = self->field_68;
                void* p6;
                if (p4 != nullptr) {
                    Unk_7af770_Self_68_60* p5 = p4->field_60;
                    if (p5 != nullptr) {
                        Unk_7af770_Result* r3 = p5->vf0();
                        Unk_7af770_Result* r4 = Unk_23a8358::Unk_GetType();
                        if (!Unk_IsKind(reinterpret_cast<Unk_239a418_Type*>(r3),
                                        reinterpret_cast<Unk_239a418_Type*>(r4))) {
                            p6 = nullptr;
                        } else {
                            p6 = reinterpret_cast<u8*>(p5) - 0x50;
                        }
                    } else {
                        p6 = nullptr;
                    }
                } else {
                    p6 = nullptr;
                }
                Unk_7a7ac0(p6, 0xcf39eaca23489b63, 0);
                self->field_98 = 0;
                return;
            }
            Unk_eb8a30(self->field_90, 1);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
            return;
        }
        Unk_7af8d0(self);
    }
    Unk_7a33c0(self->field_88);
    Unk_eb8a30(self->field_90, 1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 2;
}
