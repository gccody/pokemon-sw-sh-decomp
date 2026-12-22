// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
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
struct Unk_f31d30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f31d30_Self_68;
struct Unk_f31d30_Self {
    u64 _0[0xd];
    Unk_f31d30_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x18];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f31d30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f31d30_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f31d30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f31d30_Self, field_a8, 0xa8);
struct Unk_f31d30_S0 {
    u64 _0[0x10];
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_f31d30_S0, field_80, 0x80);
struct Unk_f31d30_Self_68 {
    u64 _0[0xc];
    Unk_f31d30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f31d30_Self_68, field_60, 0x60);
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_f33060(void*, u64, bool, bool, bool);
void Unk_eb8a30(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_f33430(void*, u32, u32);

// 0x7100f31d30
void Unk_f31d30(void* a0) {
    Unk_f31d30_Self* self = static_cast<Unk_f31d30_Self*>(a0);
    Unk_f31d30_Self_68* p0 = self->field_68;
    Unk_f31d30_S0* p2;
    if (p0 != nullptr) {
        Unk_f31d30_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_f31d30_S0*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8))) {
        return;
    }
    u32 r2 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_a8));
    if (r2 != 2) {
        u64 v0;
        if (r2 == 0) {
            self->field_7c = 0x21;
            p2->field_80 = false;
            v0 = 0x820bdaff88566d79;
            Unk_f33060(self, v0, false, true, false);
            return;
        }
        if (r2 != 1) {
            return;
        }
        self->field_7c = 0x1d;
        v0 = 0x3d116582b196eb91;
        Unk_f33060(self, v0, false, true, false);
        return;
    }
    self->field_7c = 1;
    Unk_eb8a30(self->field_a8, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
    Unk_f33430(self, 1, 1);
}
