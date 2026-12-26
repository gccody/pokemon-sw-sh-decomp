// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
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
struct Unk_d983d0_Local50;
struct Unk_d983d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d983d0_Local50 vf2();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d983d0_Local50 {
    Unk_d983d0_Local50() {}
    Unk_d983d0_Local50(const Unk_d983d0_Local50&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d983d0_Local50, field_0, 0x0);
struct Unk_d983d0_Arg2 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_d983d0_Arg2, field_630, 0x630);
struct Unk_23df930 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e9640 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
};
u64 Unk_c71600(void*);
struct Unk_14df4b0_Self;
class Unk_239a418_Handle;
template <class T>
class Unk_239a418_Ref2;
void Unk_14df660(Unk_14df4b0_Self*, const Unk_239a418_Ref2<Unk_239a418_Handle>*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d983d0
void Unk_d983d0(u64 a0, void* a1, void* a2) {
    Unk_d983d0_Arg1* p1_ = static_cast<Unk_d983d0_Arg1*>(a1);
    Unk_d983d0_Arg2* p2_ = static_cast<Unk_d983d0_Arg2*>(a2);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    for (;;) {
        if (p3 == p2) {
            return;
        }
        void* r0 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50)->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e9640::Unk_GetType())) {
            p3 = p3 + 1;
        } else {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        }
    }
    void* l1;
    Unk_d983d0_Local50 l0 = p1_->vf2();
    l1 = l0.field_0;
    if (Unk_c71600(p1_) != 0x84222645) {
        Unk_14df660(static_cast<Unk_14df4b0_Self*>(p2_->field_630),
                    reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>*>(&l1));
    }
    Unk_Release(l1);
}
