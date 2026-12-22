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
struct Unk_13cec50_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_13cec50_Self_b0_0 {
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
PKMN_OFFSET_ASSERT(Unk_13cec50_Self_b0_0, field_50, 0x50);
struct Unk_13cec50_Self {
    u64 _0[0x16];
    Unk_13cec50_Self_b0_0** field_b0;
    Unk_13cec50_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13cec50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13cec50_Self, field_b8, 0xb8);
struct Unk_13cec50_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13cec50_S0, field_1a0, 0x1a0);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// 0x71013cec50
u64 Unk_13cec50(void* a0, void* a1) {
    Unk_13cec50_Self* self = static_cast<Unk_13cec50_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    Unk_13cec50_Self_b0_0** p0 = self->field_b0;
    Unk_13cec50_Self_b0_0** p1 = self->field_b8;
    Unk_13cec50_Self_b0_0** p2 = p0;
    Unk_13cec50_Self_b0_0_50* p3;
    for (;;) {
        if (p2 == p1) {
            return 0;
        }
        p3 = reinterpret_cast<Unk_13cec50_Self_b0_0_50*>(&(*p2)->field_50);
        void* r0 = p3->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_13cec50_S0*>(reinterpret_cast<u8*>(p3) - 0x50)->field_1a0 ==
                **p1_) {
            if (!(*p2)->vf17()) {
                break;
            }
            p2 = p2 + 1;
        } else {
            p2 = p2 + 1;
        }
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
}
