// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_a77150;
struct Unk_a77160;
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
struct Unk_a7fde0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23c81e8 {
    bool Unk_aaa5d0();
    void Unk_aa4680(u32, u32);
};
struct Unk_a7fde0_Self_68;
struct Unk_a7fde0_Self_88;
struct Unk_a7fde0_Self {
    u64 _0[0xd];
    Unk_a7fde0_Self_68* field_68;
    u8 _70[0x8];
    Unk_23c81e8* field_78;
    void* field_80;
    Unk_a7fde0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_a7fde0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a7fde0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7fde0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a7fde0_Self, field_88, 0x88);
struct Unk_a7fde0_Self_68 {
    u64 _0[0xc];
    Unk_a7fde0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a7fde0_Self_68, field_60, 0x60);
struct Unk_a77160_Result {
    u32 field_0;
    u8 _4[0xe];
    u8 field_12;
    u8 _13[0x191];
    u32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_a77160_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a77160_Result, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_a77160_Result, field_1a4, 0x1a4);
struct Unk_a7fde0_Self_88 {
    u64 _0[0x168];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_a7fde0_Self_88, field_b40, 0xb40);
struct Unk_23c63c8 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_a96af0_call(void*);
bool Unk_eb7790(void*);
Unk_a77160_Result* Unk_a77160_getField70(const Unk_a77160*);
bool Unk_eba100(void*);
void Unk_a77150_setField64(Unk_a77150*, u32);

// 0x7100a7fde0
bool Unk_a7fde0(void* a0) {
    Unk_a7fde0_Self* self = static_cast<Unk_a7fde0_Self*>(a0);
    if (!Unk_a96af0_call(self->field_78)) {
        return false;
    }
    if (!Unk_eb7790(self->field_80)) {
        return false;
    }
    Unk_a7fde0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_a7fde0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23c63c8::Unk_GetType();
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
    Unk_a77160_Result* r2 = Unk_a77160_getField70(static_cast<const Unk_a77160*>(p2));
    u32 v0;
    if (r2->field_12 != 0) {
        void* p3 = self->field_88->field_b40;
        if (p3 == nullptr || !Unk_eba100(p3)) {
            v0 = 0x1d;
            Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), v0);
            return true;
        }
    }
    u32 v1 = r2->field_0;
    if (v1 == 2) {
        if (!self->field_78->Unk_aaa5d0()) {
            self->field_78->Unk_aa4680(0x1c, 0);
            v0 = 0xa;
            Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), v0);
            return true;
        } else {
            v0 = 4;
            Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), v0);
            return true;
        }
    } else {
        if (v1 != 3) {
            v0 = 4;
            Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), v0);
            return true;
        } else {
            u32 v2 = r2->field_1a4;
            if (!(v2 >= 3 && v2 <= 4)) {
                if (v2 == 5) {
                    v0 = 0x1c;
                    Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), v0);
                    return true;
                } else {
                    v0 = 4;
                    Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), v0);
                    return true;
                }
            } else {
                v0 = 0x1b;
                Unk_a77150_setField64(static_cast<Unk_a77150*>(p2), v0);
                return true;
            }
        }
    }
}
