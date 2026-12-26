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
struct Unk_7b8790_Self_68;
struct Unk_7b8790_Self_88;
struct Unk_7b8790_Self {
    u64 _0[0xd];
    Unk_7b8790_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    Unk_7b8790_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7b8790_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b8790_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b8790_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b8790_Self, field_90, 0x90);
struct Unk_7b8790_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7b8790_Self_88 {
    u64 _0[0x102];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b8790_Self_88, field_810, 0x810);
struct Unk_7b8790_Self_68 {
    u64 _0[0xc];
    Unk_7b8790_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b8790_Self_68, field_60, 0x60);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_7a1e20(void*);
void Unk_7b8a90(void*);
bool Unk_eb8c60(u64);
void Unk_7b8c10(void*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7b8d50(void*);
void Unk_7b8e00(void*);
void Unk_7b8ef0(void*);
void Unk_eb8a30(void*, u32);

// 0x71007b8790
bool Unk_7b8790(Unk_7b8790_Self* a0) {
    Unk_7a1e20(a0->field_88);
    u32 v0 = a0->field_7c;
    switch (v0) {
        case 0:
            Unk_7b8a90(a0);
            return false;
        default:
            return false;
        case 1:
            if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
                return false;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x7c) = 0xb;
            Unk_eb8a30(a0->field_90, 1);
            a0->field_88->field_810 = static_cast<u32>(-1);
            return false;
        case 2:
            Unk_7b8c10(a0);
            return false;
        case 3: {
            if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
                return false;
            }
            Unk_7b8790_Self_68* p0 = a0->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_7b8790_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r0 = p1->vf0();
                    Unk_239a418_Type* r1 = Unk_23a8358::Unk_GetType();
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
            Unk_7a7ac0(p2, 0x2f9456e06cb9b763, false);
            a0->field_7c = 4;
            return false;
        }
        case 4: {
            if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
                return false;
            }
            Unk_7b8790_Self_68* p3 = a0->field_68;
            void* p5;
            if (p3 != nullptr) {
                Unk_7b8790_Self_68_60* p4 = p3->field_60;
                if (p4 != nullptr) {
                    void* r2 = p4->vf0();
                    Unk_239a418_Type* r3 = Unk_23a8358::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                    }
                } else {
                    p5 = nullptr;
                }
            } else {
                p5 = nullptr;
            }
            Unk_7a7ac0(p5, 0x2f945ce06cb9c195, false);
            a0->field_7c = 5;
            return false;
        }
        case 5:
            Unk_7b8d50(a0);
            return false;
        case 6:
            Unk_7b8e00(a0);
            return false;
        case 7:
            Unk_7b8ef0(a0);
            return false;
        case 8:
            if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
                return false;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x7c) = 0xb;
            Unk_eb8a30(a0->field_90, 1);
            a0->field_88->field_810 = static_cast<u32>(-1);
            return false;
        case 9:
            if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
                return false;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x7c) = 0xb;
            Unk_eb8a30(a0->field_90, 1);
            a0->field_88->field_810 = static_cast<u32>(-1);
            return false;
        case 0xa:
            if (!Unk_eb8c60(reinterpret_cast<u64>(a0->field_90))) {
                return false;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x7c) = 0xb;
            Unk_eb8a30(a0->field_90, 1);
            a0->field_88->field_810 = static_cast<u32>(-1);
            return false;
        case 0xb:
            a0->field_7c = 0xc;
            return false;
        case 0xc:
            return true;
    }
}
