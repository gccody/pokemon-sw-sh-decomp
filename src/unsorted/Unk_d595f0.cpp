// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_239a498;
struct Unk_23ec308;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d595f0_Return_0;
struct Unk_d595f0_Return {
    Unk_d595f0_Return() {}
    Unk_d595f0_Return(const Unk_d595f0_Return&);
    Unk_d595f0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d595f0_Return, field_0, 0x0);
struct alignas(16) Unk_d595f0_Local60 {
    u64 _0[0x4];
};
struct Unk_d595f0_Return_0 {
    u64 _0[0x14];
    Unk_d595f0_Local60 field_a0;
    u32 field_c0;
    u8 field_c4[0x1c];
    u16 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_d595f0_Return_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d595f0_Return_0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_d595f0_Return_0, field_e0, 0xe0);
struct Unk_d595f0_Local60_ {
    u32 _0[0x3];
    u8 field_c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_d595f0_Local60_, field_c, 0xc);
struct Unk_d595f0_Self_208_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d595f0_Local60__ {
    u32 _0[0x3];
    u8 field_c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_d595f0_Local60__, field_c, 0xc);
struct Unk_d595f0_Self_208_0;
struct Unk_d595f0_Self {
    u64 _0[0x41];
    Unk_d595f0_Self_208_0** field_208;
    Unk_d595f0_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d595f0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d595f0_Self, field_210, 0x210);
struct Unk_d595f0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d595f0_Self_208_0, field_50, 0x50);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
Unk_d595f0_Return Unk_cf00e0(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_d595f0_Local60 Unk_d5d350(void*);
void Unk_c9beb0(void*, void*);
extern u8 Unk_1f07bd0;

inline void Unk_d595f0_Fill(Unk_d595f0_Self* self, Unk_d595f0_Local60& to) {
    for (Unk_d595f0_Self_208_0 **it = self->field_208, **end = self->field_210; it != end; ++it) {
        u64* p5 = &(*it)->field_50;
        if (Unk_61a530<Unk_23ec308>(reinterpret_cast<Unk_239a498*>(p5))) {
            to = Unk_d5d350(reinterpret_cast<u8*>(p5) - 0x50);
            return;
        }
    }
    to = Unk_d595f0_Local60();
}
struct Unk_d595f0_Place {
    u32 field_0;
    u32 field_4[3];
    u8 field_10[0x10];
    u16 field_20;
};
inline void Unk_d595f0_Fill2(Unk_d595f0_Self* self, Unk_d595f0_Return_0* p0) {
    for (Unk_d595f0_Self_208_0 **it = self->field_208, **end = self->field_210; it != end; ++it) {
        Unk_d595f0_Self_208_0_50* p9 =
            reinterpret_cast<Unk_d595f0_Self_208_0_50*>(&(*it)->field_50);
        if (Unk_IsKind(p9->vf0(), Unk_23e0920::Unk_GetType())) {
            Unk_c9beb0(reinterpret_cast<void*>(reinterpret_cast<u64>(p9) - 0x50), &p0->field_c0);
            return;
        }
    }
    Unk_d595f0_Local60__ l1;
    *reinterpret_cast<Unk_Block<0x10>*>(l1.field_c) =
        *reinterpret_cast<Unk_Block<0x10>*>(&Unk_1f07bd0);
    p0->field_c0 = 0;
    *reinterpret_cast<Unk_Block<0x1c>*>(p0->field_c4) = *reinterpret_cast<Unk_Block<0x1c>*>(&l1);
    p0->field_e0 = 0;
}
// 0x7100d595f0
Unk_d595f0_Return Unk_d595f0(void* a0, void* a1) {
    Unk_d595f0_Self* self = static_cast<Unk_d595f0_Self*>(a0);
    Unk_d595f0_Return result(Unk_cf00e0(self, a1));
    Unk_d595f0_Return_0* p0 = result.field_0;
    Unk_d595f0_Fill(self, p0->field_a0);
    Unk_d595f0_Fill2(self, p0);
    return result;
}
