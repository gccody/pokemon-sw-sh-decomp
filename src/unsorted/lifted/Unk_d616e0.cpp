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
struct Unk_d616e0_Self_4b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d616e0_Self_4b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d616e0_Self_4b0, field_54, 0x54);
struct Unk_d616e0_Local48;
struct Unk_d25bd0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d616e0_Local48 vf2();
};
struct Unk_d616e0_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d616e0_Self_4b8;
struct Unk_d616e0_Self {
    u64 _0[0x96];
    Unk_d616e0_Self_4b0* field_4b0;
    Unk_d616e0_Self_4b8* field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_d616e0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_d616e0_Self, field_4b8, 0x4b8);
struct Unk_d616e0_Self_4b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d616e0_Self_4b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d616e0_Self_4b8, field_54, 0x54);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d616e0_Self_4b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d616e0_Local48 {
    Unk_d616e0_Local48() {}
    Unk_d616e0_Local48(const Unk_d616e0_Local48&);
    Unk_d616e0_Self_4b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d616e0_Local48, field_0, 0x0);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d616e0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d616e0_S0, field_10, 0x10);
struct Unk_d616e0_Local48_ {
    Unk_d616e0_Local48_() {}
    Unk_d616e0_Local48_(const Unk_d616e0_Local48_&);
    Unk_d616e0_Self_4b8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d616e0_Local48_, field_0, 0x0);
struct Unk_23df930 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e9640 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
};
Unk_d25bd0_Result* Unk_d25bd0();
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d616e0
void Unk_d616e0(void* a0) {
    Unk_d616e0_Self* self = static_cast<Unk_d616e0_Self*>(a0);
    Unk_d616e0_Self_4b0* p0 = self->field_4b0;
    u32 v1;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        Unk_d25bd0_Result* r0 = Unk_d25bd0();
        if (r0 != nullptr) {
            Unk_d616e0_Local48 l0 = r0->vf2();
            Unk_d616e0_Self_4b0* p1 = self->field_4b0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_d616e0_Self_4b0_48*>(&p1->field_48)->vf3();
                self->field_4b0 = nullptr;
            }
            self->field_4b0 = l0.field_0;
        }
    }
    Unk_d616e0_Self_4b8* p2 = self->field_4b8;
    u32 v3;
    if (p2 != nullptr) {
        u32 v2 = __atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE);
        v3 = v2;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        return;
    }
    Unk_27d6158_Data_0* p3 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p4 = p3->field_b0;
    Unk_27d6158_Data_0_b0_0** p5 = p3->field_b8;
    Unk_27d6158_Data_0_b0_0** p6 = p4;
    Unk_27d6158_Data_0_b0_0_50* p7;
    for (;;) {
        if (p6 == p5) {
            return;
        }
        p7 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p6)->field_50);
        void* r1 = p7->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e9640::Unk_GetType())) {
            p6 = p6 + 1;
        } else {
            if (!(*p6)->vf17()) {
                break;
            }
            p6 = p6 + 1;
        }
    }
    Unk_d616e0_Local48_ l1 = reinterpret_cast<Unk_d616e0_Local48_ (*)(u64)>(
        (*reinterpret_cast<Unk_d616e0_S0**>(reinterpret_cast<u64>(p7) - 0x50))->field_10)(
        reinterpret_cast<u64>(p7) - 0x50);
    Unk_d616e0_Self_4b8* p8 = self->field_4b8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_d616e0_Self_4b8_48*>(&p8->field_48)->vf3();
        self->field_4b8 = nullptr;
    }
    self->field_4b8 = l1.field_0;
}
