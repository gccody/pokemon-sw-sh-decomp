// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13b09f0_Object;
struct Unk_8e1e50_Context;
struct Unk_8e1e50_Self;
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
struct Unk_d6bc10_Self_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_90, field_54, 0x54);
struct Unk_d6bc10_Self_88_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d6bc10_Self_88_60;
struct Unk_d6bc10_Self_88 {
    u64 _0[0xc];
    Unk_d6bc10_Self_88_60* field_60;
    u8 _68[0x48];
    u32 field_b0;
    u8 _b4[0xc];
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
    u32 field_cc;
    u32 field_d0;
    u32 field_d4;
    u32 field_d8;
    u32 field_dc;
    s32 field_e0;
    u32 field_e4;
    Unk_d6bc10_Self_88_60* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88, field_e8, 0xe8);
struct Unk_d6bc10_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_d6bc10_Self_88* field_88;
    Unk_d6bc10_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self, field_90, 0x90);
struct Unk_d6bc10_Local38 {
    Unk_d6bc10_Local38() {}
    Unk_d6bc10_Local38(const Unk_d6bc10_Local38&);
    Unk_d6bc10_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d6bc10_Local38, field_0, 0x0);
struct Unk_d6bc10_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_290;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x52];
    Unk_24ba4e0_Data_0_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_290, 0x290);
struct Unk_d6bc10_Self_88_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6bc10_Self_88_60, field_48, 0x48);
struct Unk_24ba4e0_Data_0_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_290, field_48, 0x48);
u32 Unk_134c550(Unk_13b09f0_Object*, s32);
u32 Unk_134c880(Unk_13b09f0_Object*, s32);
u32 Unk_134cb00(Unk_13b09f0_Object*, s32);
u32 Unk_134cc00(Unk_13b09f0_Object*, s32);
u32 Unk_134cb20(Unk_13b09f0_Object*, s32);
Unk_d6bc10_Local38 Unk_8e1e50(Unk_8e1e50_Self*, Unk_8e1e50_Context*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d6bc10
bool Unk_d6bc10(void* a0, void* a1) {
    Unk_d6bc10_Self* self = static_cast<Unk_d6bc10_Self*>(a0);
    u32 v0 = self->field_68;
    if (v0 == 2) {
        return true;
    }
    if (v0 == 0) {
        Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
        Unk_d6bc10_Self_88* p2 = self->field_88;
        void* p3 = &p2->field_c0;
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_290> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_290>&>(p0->field_290));
        p2->field_c0 = Unk_134c550(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 0);
        p2->field_cc = Unk_134c880(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 0);
        u32 v1;
        if (p2->field_c0 == 0xa) {
            u32 r0 = Unk_134cb00(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 0);
            p2->field_c8 = r0;
            v1 = 0xa - r0;
        } else {
            p2->field_c8 = Unk_134cc00(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 0);
            v1 = Unk_134cb20(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 0);
        }
        p2->field_c4 = v1;
        p2->field_d0 = Unk_134c550(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 1);
        p2->field_dc = Unk_134c880(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 1);
        u32 v2;
        if (p2->field_d0 == 0xa) {
            u32 r1 = Unk_134cb00(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 1);
            p2->field_d8 = r1;
            v2 = 0xa - r1;
        } else {
            p2->field_d8 = Unk_134cc00(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 1);
            v2 = Unk_134cb20(reinterpret_cast<Unk_13b09f0_Object*>(p1.m_ptr), 1);
        }
        p2->field_d4 = v2;
        Unk_d6bc10_Local38 l0 =
            Unk_8e1e50(static_cast<Unk_8e1e50_Self*>(a1), static_cast<Unk_8e1e50_Context*>(p3));
        Unk_d6bc10_Self_90* p4 = self->field_90;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_d6bc10_Self_90_48*>(&p4->field_48)->vf3();
            self->field_90 = nullptr;
        }
        self->field_90 = l0.field_0;
        ++self->field_68;
    } else {
        if (v0 == 1) {
            Unk_d6bc10_Self_90* p5 = self->field_90;
            if (p5 != nullptr) {
                if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                    return false;
                }
            }
            Unk_d6bc10_Self_88* p6 = self->field_88;
            if (p6->field_e0 == 0) {
                Unk_d6bc10_Self_88_60* p7 = p6->field_e8;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_d6bc10_Self_88_60_48*>(&p7->field_48)->vf2();
                    reinterpret_cast<Unk_d6bc10_Self_88_60_48*>(&p7->field_48)->vf2();
                }
                Unk_d6bc10_Self_88_60* p8 = p6->field_60;
                p6->field_60 = p7;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_d6bc10_Self_88_60_48*>(&p8->field_48)->vf3();
                }
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_d6bc10_Self_88_60_48*>(&p7->field_48)->vf3();
                }
                self->field_88->field_b0 = p6->field_e4 == 1;
            }
            ++self->field_68;
        }
    }
    return false;
}
