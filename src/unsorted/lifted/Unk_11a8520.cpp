// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

struct Unk_1164130;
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
class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
struct Unk_11a8520_Self_b0;
struct Unk_11a8520_Self {
    u8 _0[0xa1];
    u8 field_a1;
    u8 _a2[0x2];
    u32 field_a4;
    u8 _a8[0x8];
    Unk_11a8520_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11a8520_Self, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_11a8520_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_11a8520_Self, field_b0, 0xb0);
struct Unk_11a8520_Arg1_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11a8520_Local30;
struct Unk_11a8520_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11a8520_Local30 vf2();
};
struct Unk_11a8520_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a8520_Local30 {
    Unk_11a8520_Local30() {}
    Unk_11a8520_Local30(const Unk_11a8520_Local30&);
    Unk_11a8520_Self_b0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a8520_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a8520_Local30, field_8, 0x8);
struct Unk_11a8520_Arg1_68;
struct Unk_11a8520_Arg1 {
    u64 _0[0xd];
    Unk_11a8520_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11a8520_Arg1, field_68, 0x68);
struct Unk_11a8520_Arg1_68 {
    u64 _0[0xc];
    Unk_11a8520_Arg1_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11a8520_Arg1_68, field_60, 0x60);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_11a8520_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a8520_Self_b0, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
u64 Unk_1164130_getField140(const Unk_1164130*);
void Unk_11973a0(void*);
void Unk_1162de0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71011a8520
bool Unk_11a8520(void* a0, void* a1) {
    Unk_11a8520_Self* self = static_cast<Unk_11a8520_Self*>(a0);
    Unk_11a8520_Arg1* p1_ = static_cast<Unk_11a8520_Arg1*>(a1);
    if (Unk_1164130_getField140(reinterpret_cast<const Unk_1164130*>(p1_)) != 0x67c18a105c50861a) {
        return true;
    }
    if (self->field_a1 != 0) {
        return true;
    }
    self->field_a1 = 1;
    Unk_11a8520_Arg1_68* p0 = p1_->field_68;
    Unk_11a8520_S0* p2;
    if (p0 != nullptr) {
        Unk_11a8520_Arg1_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_11a8520_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11a8520_Local30 l0 = p2->vf2();
    Unk_11a8520_Self_b0* p3 = self->field_b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11a8520_Self_b0_48*>(&p3->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_11a8520_Self_b0* p4 = l0.field_0;
    self->field_a4 = 0;
    self->field_b0 = p4;
    Unk_11973a0(self);
    Unk_Random128* p5 = Unk_24ba5a8->field_98;
    u32 v0 = Unk_RandomUpTo(*p5, 1);
    if (!(v0)) {
        l0.field_0 = reinterpret_cast<Unk_11a8520_Self_b0*>(0x5f2459f5906f6138);
        l0.field_8 = 0;
        Unk_1162de0(self, &l0);
        return true;
    } else {
        l0.field_0 = reinterpret_cast<Unk_11a8520_Self_b0*>(0x2f3091a35318d7f2);
        l0.field_8 = 0;
        Unk_1162de0(self, &l0);
        return true;
    }
}
