// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59a650;
struct Unk_59a650_arg1;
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
struct Unk_1170840_Self_8_60;
struct Unk_1170840_Self_8 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_1170840_Self_8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1170840_Self_8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1170840_Self_8, field_60, 0x60);
struct Unk_1170840_Self_8_60 {
    virtual void* vf0();
};
struct Unk_1170840_Self {
    u64 _0[0x1];
    Unk_1170840_Self_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1170840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1170840_Self, field_10, 0x10);
struct Unk_241c0c0_Data {
    u32 _0[0x1];
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_241c0c0_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_241c0c0_Data, field_8, 0x8);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_1170e80_Self_8;
struct Unk_1170e80_Self {
    u64 _0[0x1];
    Unk_1170e80_Self_8* field_8;
    u32 field_10;
    u8 field_14;
    u8 _15[0x1b];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u8 _50[0x8];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self, field_58, 0x58);
struct Unk_1170e80_Self_8_60;
struct Unk_1170e80_Self_8 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_1170e80_Self_8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1170e80_Self_8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1170e80_Self_8, field_60, 0x60);
struct Unk_1170e80_Self_8_60 {
    virtual void* vf0();
};
struct Unk_1170e80_Local60 {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1170e80_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1170e80_Local60, field_10, 0x10);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
void Unk_59a6f0(void*);
void Unk_59a5c0(Unk_23982a8*, f32);
extern Unk_241c0c0_Data Unk_241c0c0;
Unk_1170e80_Local60 Unk_1170940(void*, void*);
void Unk_59a650_set(const Unk_59a650*, const Unk_59a650_arg1*);
u32 Unk_59a670(void*);
void Unk_59a6d0(void*, u32, f32);
void Unk_59a5a0(Unk_23982a8*);
extern Unk_1f07bd0_Data Unk_1f07bd0;

// 0x7101170840
void Unk_1170840(void* a0) {
    Unk_1170840_Self* self = static_cast<Unk_1170840_Self*>(a0);
    Unk_1170840_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1170840_Self_8* p1 = self->field_8;
    void* p3;
    if (p1 != nullptr) {
        Unk_1170840_Self_8_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_59a6f0(p3);
    Unk_59a5c0(static_cast<Unk_23982a8*>(p3), Unk_241c0c0.field_4);
    self->field_10 = 0;
}

// 0x7101170e80
void Unk_1170e80(void* a0, u32 a1) {
    Unk_1170e80_Self* self = static_cast<Unk_1170e80_Self*>(a0);
    u32 v0 = self->field_10;
    if (v0 == 1) {
        self->field_14 = v0;
    } else {
        if (v0 == 2) {
            return;
        }
    }
    Unk_1170e80_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1170e80_Self_8* p1 = self->field_8;
    void* p3;
    if (p1 != nullptr) {
        Unk_1170e80_Self_8_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23982a8::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1170e80_Local60 l0 = Unk_1170940(self, &Unk_1f07bd0);
    if (l0.field_0 == 0) {
        return;
    }
    Unk_59a650_set(static_cast<const Unk_59a650*>(p3),
                   reinterpret_cast<const Unk_59a650_arg1*>(l0.field_10));
    if (Unk_59a670(p3) != 0) {
        u32 v1 = 0;
        do {
            Unk_59a6d0(p3, v1, Unk_241c0c0.field_8);
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 < Unk_59a670(p3));
    }
    Unk_59a5a0(static_cast<Unk_23982a8*>(p3));
    u64 v3 = Unk_1f07bd0.field_0;
    u64 v4 = Unk_1f07bd0.field_8;
    self->field_58 = a1;
    self->field_30 = v3;
    self->field_38 = v4;
    self->field_40 = v3;
    self->field_48 = v4;
    self->field_10 = 2;
    if (l0.field_0 == 0) {
        return;
    }
    l0.field_0 = 0;
}
