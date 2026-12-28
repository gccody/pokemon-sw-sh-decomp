// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a498;
struct Unk_23ea168;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d09bb0_Self_b10_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    u8 field_10;
    u8 _11[0xf];
    float32x4_t field_20;
    u8 _30[0x130];
    u8 field_160;
    u8 _161[0x3];
    u32 field_164;
    u8 _168[0x60];
    u8 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self_b10_80_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self_b10_80_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self_b10_80_60, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self_b10_80_60, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self_b10_80_60, field_1c8, 0x1c8);
struct Unk_d09bb0_Self_b10;
struct Unk_d09bb0_Self {
    u32 _0[0x137];
    f32 field_4dc;
    u8 _4e0[0x630];
    Unk_d09bb0_Self_b10* field_b10;
    u8 _b18[0x18];
    float32x4_t field_b30;
};
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self, field_b30, 0xb30);
struct Unk_d09bb0_Arg1 {
    float32x4_t field_0;
};
PKMN_OFFSET_ASSERT(Unk_d09bb0_Arg1, field_0, 0x0);
struct Unk_d09bb0_Self_b10_80 {
    u64 _0[0xc];
    Unk_d09bb0_Self_b10_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self_b10_80, field_60, 0x60);
struct Unk_d09bb0_Self_b10 {
    u64 _0[0x10];
    Unk_d09bb0_Self_b10_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d09bb0_Self_b10, field_80, 0x80);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_d09d70_Self_c10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d09d70_Self_c10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d09d70_Self_c10, field_54, 0x54);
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
struct Unk_d09d70_Self_c10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d09d70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x888];
    u32 field_890;
    u32 field_894;
    u8 _898[0x28a];
    u8 field_b22;
    u8 _b23[0xed];
    Unk_d09d70_Self_c10* field_c10;
};
PKMN_OFFSET_ASSERT(Unk_d09d70_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_d09d70_Self, field_894, 0x894);
PKMN_OFFSET_ASSERT(Unk_d09d70_Self, field_b22, 0xb22);
PKMN_OFFSET_ASSERT(Unk_d09d70_Self, field_c10, 0xc10);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d09d70_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d09d70_S0, field_10, 0x10);
struct Unk_d09d70_Local38 {
    Unk_d09d70_Local38() {}
    Unk_d09d70_Local38(const Unk_d09d70_Local38&);
    Unk_d09d70_Self_c10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d09d70_Local38, field_0, 0x0);
void Unk_c73370(void*, void*, f32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c64330(void*);
void Unk_d09ee0(void*);
void Unk_cef430(void*);
struct Unk_239a418_Handle;
struct Unk_e37b80_Slot;
bool Unk_e37b80(const Unk_239a418_Ref<Unk_239a418_Handle>&, Unk_e37b80_Slot*, s32, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d09bb0
void Unk_d09bb0(void* a0, void* a1, f32 a2) {
    Unk_d09bb0_Self* self = static_cast<Unk_d09bb0_Self*>(a0);
    Unk_d09bb0_Arg1* p1_ = static_cast<Unk_d09bb0_Arg1*>(a1);
    Unk_d09bb0_Arg1 l0;
    reinterpret_cast<Unk_Vector&>(l0.field_0) = reinterpret_cast<Unk_Vector&>(p1_->field_0);
    float32x4_t v0 = p1_->field_0;
    if (vgetq_lane_f32(v0, 0) != 0.0f || vgetq_lane_f32(v0, 2) != 0.0f) {
        l0.field_0 = vsetq_lane_f32(*reinterpret_cast<f32*>(reinterpret_cast<u8*>(&l0) + 0x4),
                                    vdupq_n_f32(0.0f), 1);
    }
    Unk_d09bb0_Self_b10_80_60* p0 = self->field_b10->field_80->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_2399268::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    float32x4_t v1 = p0->field_20;
    Unk_d09bb0_Self_b10* p4 = self->field_b10;
    u8 v2 = p0->field_10;
    u32 v3 = p0->field_164;
    u8 v4 = p0->field_160;
    u8 v5 = p0->field_1c8;
    Unk_c73370(p4, &l0, a2 + 1e+01f);
    p0->field_10 = v2;
    p0->field_164 = v3;
    p0->field_20 = v1;
    p0->field_160 = v4;
    p0->field_1c8 = v5;
    self->field_4dc = a2;
    reinterpret_cast<Unk_Vector&>(self->field_b30) = reinterpret_cast<Unk_Vector&>(l0.field_0);
}

// 0x7100d09d70
void Unk_d09d70(void* a0) {
    Unk_d09d70_Self* self = static_cast<Unk_d09d70_Self*>(a0);
    Unk_d09d70_Self_c10* p0 = self->field_c10;
    u32 v1;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        v1 = v0;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        Unk_27d6158_Data_0* p1 = Unk_27d6158;
        Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
        Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
        if (p2 != p3) {
            Unk_27d6158_Data_0_b0_0** p4 = p2;
            void* p5;
            for (;;) {
                p5 = &(*p4)->field_50;
                bool v2;
                if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p5))) {
                    v2 = (*p4)->vf17();
                } else {
                    v2 = true;
                }
                if (!v2) {
                    break;
                }
                if (p3 == p4 + 1) {
                    if (!Unk_c64330(self) && self->field_890 == 1) {
                        Unk_d09ee0(self);
                    }
                    Unk_cef430(self);
                    if (self->field_894 != 1) {
                        return;
                    }
                    if (self->field_b22 == 0) {
                        return;
                    }
                    {
                        Unk_239a418_Ref<void> l0 = self->vf2();
                        Unk_239a418_Ref<void> l1((static_cast<Unk_239a418_Ref<void>&&>(l0)));
                        Unk_e37b80(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(l1),
                                   nullptr, 0, false);
                    }
                    return;
                }
                p4 = p4 + 1;
            }
            Unk_d09d70_Local38 l2 = reinterpret_cast<Unk_d09d70_Local38 (*)(u64)>(
                (*reinterpret_cast<Unk_d09d70_S0**>(reinterpret_cast<u64>(p5) - 0x50))->field_10)(
                reinterpret_cast<u64>(p5) - 0x50);
            Unk_d09d70_Self_c10* p6 = self->field_c10;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_d09d70_Self_c10_48*>(&p6->field_48)->vf3();
                self->field_c10 = nullptr;
            }
            self->field_c10 = l2.field_0;
        }
    }
    if (!Unk_c64330(self) && self->field_890 == 1) {
        Unk_d09ee0(self);
    }
    Unk_cef430(self);
    if (self->field_894 != 1) {
        return;
    }
    if (self->field_b22 == 0) {
        return;
    }
    Unk_239a418_Ref<void> l3 = self->vf2();
    Unk_239a418_Ref<void> l4((static_cast<Unk_239a418_Ref<void>&&>(l3)));
    Unk_e37b80(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(l4), nullptr, 0, false);
}
