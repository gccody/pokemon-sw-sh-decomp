// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_1171b70_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1171b70_Self_68;
struct Unk_1171b70_Self {
    u64 _0[0xd];
    Unk_1171b70_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1171b70_Self, field_68, 0x68);
struct Unk_1171b70_Self_68 {
    u64 _0[0xc];
    Unk_1171b70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1171b70_Self_68, field_60, 0x60);
struct Unk_1171b70_S0 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1171b70_S0, field_b0, 0xb0);
struct Unk_1171b70_S1 {
    u64 _0[0x14];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1171b70_S1, field_a0, 0xa0);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// 0x7101171b70
void Unk_1171b70(void* a0, void* a1, void* a2) {
    Unk_1171b70_Self* self = static_cast<Unk_1171b70_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    Unk_1171b70_Self_68* p0 = self->field_68;
    Unk_1171b70_S0* p2;
    if (p0 != nullptr) {
        Unk_1171b70_Self_68_60* p1 = p0->field_60;
        bool v0;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType());
        } else {
            v0 = false;
        }
        if (!v0) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_1171b70_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(*p1_) = reinterpret_cast<Unk_Vector&>(p2->field_b0);
    Unk_1171b70_Self_68* p3 = self->field_68;
    Unk_1171b70_S1* p6;
    if (p3 != nullptr) {
        Unk_1171b70_Self_68_60* p4 = p3->field_60;
        bool v1;
        if (p4 != nullptr) {
            void* r1 = p4->vf0();
            Unk_239a418_Type* p5 = Unk_27771c8::Unk_GetType();
            if (r1 != nullptr) {
                v1 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p5);
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
        if (!v1) {
            p6 = nullptr;
        } else {
            p6 = reinterpret_cast<Unk_1171b70_S1*>(reinterpret_cast<u64>(p4) - 0x50);
        }
    } else {
        p6 = nullptr;
    }
    reinterpret_cast<Unk_Vector&>(*p2_) = reinterpret_cast<Unk_Vector&>(p6->field_a0);
}
