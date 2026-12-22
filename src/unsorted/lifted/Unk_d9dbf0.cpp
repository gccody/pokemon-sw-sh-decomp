// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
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
struct Unk_d9dbf0_Local28_0_60;
struct Unk_d9dbf0_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_d9dbf0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Local28_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Local28_0, field_60, 0x60);
struct Unk_239a418_Type;
struct Unk_d9dbf0_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x48];
    float32x4_t field_50;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Local28_0_60, field_50, 0x50);
struct Unk_d9dbf0_Self_168 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_168, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_168, field_c0, 0xc0);
struct Unk_d9dbf0_Self_170 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_170, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_170, field_c0, 0xc0);
struct Unk_d9dbf0_Self_178 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_178, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_178, field_c0, 0xc0);
struct Unk_d9dbf0_Self_180 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_180, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_180, field_c0, 0xc0);
struct Unk_d9dbf0_Self_188 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_188, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_188, field_c0, 0xc0);
struct Unk_d9dbf0_Self_190 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_190, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self_190, field_c0, 0xc0);
struct Unk_d9dbf0_Self {
    u64 _0[0x2d];
    Unk_d9dbf0_Self_168* field_168;
    Unk_d9dbf0_Self_170* field_170;
    Unk_d9dbf0_Self_178* field_178;
    Unk_d9dbf0_Self_180* field_180;
    Unk_d9dbf0_Self_188* field_188;
    Unk_d9dbf0_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_d9dbf0_Self, field_190, 0x190);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_d9dbf0_Local28_0> Unk_ca8e20(void*);
extern void* Unk_27d6178;

// 0x7100d9dbf0
void Unk_d9dbf0(void* a0) {
    Unk_d9dbf0_Self* self = static_cast<Unk_d9dbf0_Self*>(a0);
    Unk_239a418_Ref<Unk_d9dbf0_Local28_0> l0 = Unk_ca8e20(Unk_27d6178);
    Unk_d9dbf0_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_d9dbf0_Local28_0_60* p1 = l0.m_ptr->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23de150::Unk_GetType();
        Unk_239a418_Type* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_239a418_Type* p3 = p2->field_0;
            p2 = p3;
        }
        Unk_d9dbf0_Self_168* p4 = self->field_168;
        if (p4 != nullptr) {
            float32x4_t v0 = p1->field_50;
            p4->field_c0 = 1;
            p4->field_a0 = v0;
            Unk_d9dbf0_Self_170* p5 = self->field_170;
            if (p5 != nullptr) {
                p5->field_a0 = v0;
                p5->field_c0 = 1;
                Unk_d9dbf0_Self_178* p6 = self->field_178;
                if (p6 != nullptr) {
                    p6->field_a0 = v0;
                    p6->field_c0 = 1;
                    Unk_d9dbf0_Self_180* p7 = self->field_180;
                    if (p7 != nullptr) {
                        p7->field_a0 = v0;
                        p7->field_c0 = 1;
                        Unk_d9dbf0_Self_188* p8 = self->field_188;
                        if (p8 != nullptr) {
                            p8->field_a0 = v0;
                            p8->field_c0 = 1;
                            Unk_d9dbf0_Self_190* p9 = self->field_190;
                            if (p9 != nullptr) {
                                p9->field_a0 = v0;
                                p9->field_c0 = 1;
                            }
                        }
                    }
                }
            }
        }
    }
}
