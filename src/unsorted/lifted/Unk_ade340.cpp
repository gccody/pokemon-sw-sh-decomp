// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23a0e68;
struct Unk_abf2c0;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_ade340_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ade340_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ade340_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ade340_Self_5f8;
struct Unk_ade340_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_ade340_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_ade340_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ade340_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ade340_Self, field_5f8, 0x5f8);
struct Unk_ade340_Self_5f8_2e0;
struct Unk_ade340_Self_5f8_2e8;
struct Unk_ade340_Self_5f8_2f0;
struct Unk_ade340_Self_5f8 {
    u64 _0[0x5c];
    Unk_ade340_Self_5f8_2e0* field_2e0;
    Unk_ade340_Self_5f8_2e8* field_2e8;
    Unk_ade340_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_ade340_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_ade340_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_ade340_Self_5f8, field_2f0, 0x2f0);
struct Unk_ade340_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ade340_Self_5f8_2e8, field_48, 0x48);
struct Unk_ade340_Self_5f8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ade340_Self_5f8_2e0, field_48, 0x48);
struct Unk_ade340_Self_5f8_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ade340_Self_5f8_2f0, field_48, 0x48);
struct Unk_aeec10_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aeec10_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aeec10_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aeec10_Self_5f8;
struct Unk_aeec10_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_aeec10_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_aeec10_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aeec10_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_aeec10_Self, field_5f8, 0x5f8);
struct Unk_aeec10_Self_5f8_2e0;
struct Unk_aeec10_Self_5f8_2e8;
struct Unk_aeec10_Self_5f8_2f0;
struct Unk_aeec10_Self_5f8 {
    u64 _0[0x5c];
    Unk_aeec10_Self_5f8_2e0* field_2e0;
    Unk_aeec10_Self_5f8_2e8* field_2e8;
    Unk_aeec10_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_aeec10_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_aeec10_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_aeec10_Self_5f8, field_2f0, 0x2f0);
struct Unk_aeec10_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aeec10_Self_5f8_2e8, field_48, 0x48);
struct Unk_aeec10_Self_5f8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aeec10_Self_5f8_2e0, field_48, 0x48);
struct Unk_aeec10_Self_5f8_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aeec10_Self_5f8_2f0, field_48, 0x48);
struct Unk_aeee50_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aeee50_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aeee50_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aeee50_Self_5f8;
struct Unk_aeee50_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_aeee50_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_aeee50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aeee50_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_aeee50_Self, field_5f8, 0x5f8);
struct Unk_aeee50_Self_5f8_2e0;
struct Unk_aeee50_Self_5f8_2e8;
struct Unk_aeee50_Self_5f8_2f0;
struct Unk_aeee50_Self_5f8 {
    u64 _0[0x5c];
    Unk_aeee50_Self_5f8_2e0* field_2e0;
    Unk_aeee50_Self_5f8_2e8* field_2e8;
    Unk_aeee50_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_aeee50_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_aeee50_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_aeee50_Self_5f8, field_2f0, 0x2f0);
struct Unk_aeee50_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aeee50_Self_5f8_2e8, field_48, 0x48);
struct Unk_aeee50_Self_5f8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aeee50_Self_5f8_2e0, field_48, 0x48);
struct Unk_aeee50_Self_5f8_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aeee50_Self_5f8_2f0, field_48, 0x48);
struct Unk_aef090_Self_5f8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aef090_Self_5f8_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aef090_Self_5f8_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aef090_Self_5f8;
struct Unk_aef090_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
    u8 _5e8[0x10];
    Unk_aef090_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_aef090_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aef090_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_aef090_Self, field_5f8, 0x5f8);
struct Unk_aef090_Self_5f8_2e0;
struct Unk_aef090_Self_5f8_2e8;
struct Unk_aef090_Self_5f8_2f0;
struct Unk_aef090_Self_5f8 {
    u64 _0[0x5c];
    Unk_aef090_Self_5f8_2e0* field_2e0;
    Unk_aef090_Self_5f8_2e8* field_2e8;
    Unk_aef090_Self_5f8_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_aef090_Self_5f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_aef090_Self_5f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_aef090_Self_5f8, field_2f0, 0x2f0);
struct Unk_aef090_Self_5f8_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aef090_Self_5f8_2e8, field_48, 0x48);
struct Unk_aef090_Self_5f8_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aef090_Self_5f8_2e0, field_48, 0x48);
struct Unk_aef090_Self_5f8_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aef090_Self_5f8_2f0, field_48, 0x48);
struct Unk_af86d0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23cd4a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<void> Unk_afb6e0() const;
};
struct Unk_af86d0_Local28;
struct Unk_ac4880_Result_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_af86d0_Local28 vf2();
};
struct Unk_af86d0_Self_68;
struct Unk_af86d0_Self {
    u64 _0[0xd];
    Unk_af86d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_af86d0_Self, field_68, 0x68);
struct Unk_af86d0_Self_68 {
    u64 _0[0xc];
    Unk_af86d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_af86d0_Self_68, field_60, 0x60);
struct Unk_ac4880_Result {
    u64 _0[0x12];
    Unk_ac4880_Result_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_90, 0x90);
struct Unk_af86d0_Local28 {
    Unk_af86d0_Local28() {}
    Unk_af86d0_Local28(const Unk_af86d0_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_af86d0_Local28, field_0, 0x0);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e83ac0(void*, const char*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
Unk_ac4880_Result* Unk_ac4880(void*);
void* Unk_ac4a90(void*);
bool Unk_abf2c0_getField92(const Unk_abf2c0*);

// 0x7100ade340
void Unk_ade340(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_ade340_Self* self = static_cast<Unk_ade340_Self*>(a0);
    u64 l0;
    u64 v0;
    switch (a1) {
        case 0: {
            v0 = 0xcfa6cb7f00d1e9ec;
            void* p0 = self->field_5e0;
            l0 = v0;
            Unk_ade340_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
                Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
                break;
            }
            Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
            break;
        }
        case 1: {
            v0 = 0xcfa6ce7f00d1ef05;
            void* p2 = self->field_5e0;
            l0 = v0;
            Unk_ade340_Self_5f8_2e8* p3 = self->field_5f8->field_2e8;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p3->field_48)->vf2();
                Unk_67d450(static_cast<Unk_239a418*>(p2), &l0, reinterpret_cast<Unk_239a418*>(p3));
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p3->field_48)->vf3();
                break;
            }
            Unk_67d450(static_cast<Unk_239a418*>(p2), &l0, nullptr);
            break;
        }
        case 2: {
            v0 = 0xcfa6cd7f00d1ed52;
            void* p4 = self->field_5e0;
            l0 = v0;
            Unk_ade340_Self_5f8_2e8* p5 = self->field_5f8->field_2e8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p5->field_48)->vf2();
                Unk_67d450(static_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p5));
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p5->field_48)->vf3();
                break;
            }
            Unk_67d450(static_cast<Unk_239a418*>(p4), &l0, nullptr);
            break;
        }
        case 3: {
            Unk_ade340_Self_5f8_2e8* p6 = self->field_5f8->field_2e8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p6->field_48)->vf2();
            }
            Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p6), reinterpret_cast<const u16*>(a2));
            if (p6 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p6->field_48)->vf3();
            }
            Unk_ade340_Self_5f8_2e0* p7 = self->field_5f8->field_2e0;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e0_48*>(&p7->field_48)->vf2();
            }
            Unk_ade340_Self_5f8_2e8* p8 = self->field_5f8->field_2e8;
            Unk_ade340_Self_5f8_2e8_48* p9 =
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p8->field_48);
            if (p8 != nullptr) {
                p9->vf2();
            }
            Unk_13133a0(p7, 0, *reinterpret_cast<Unk_23a0e68*>(p8), 0, 0);
            p9->vf3();
            if (p7 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e0_48*>(&p7->field_48)->vf3();
            }
            void* p10 = self->field_5e0;
            u64 l1;
            l1 = 0xcfa6d07f00d1f26b;
            Unk_ade340_Self_5f8_2f0* p11 = self->field_5f8->field_2f0;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2f0_48*>(&p11->field_48)->vf2();
            }
            Unk_67d450(static_cast<Unk_239a418*>(p10), &l1, reinterpret_cast<Unk_239a418*>(p11));
            if (p11 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2f0_48*>(&p11->field_48)->vf3();
            }
            Unk_ade340_Self_5f8_2e0* p12 = self->field_5f8->field_2e0;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e0_48*>(&p12->field_48)->vf2();
            }
            Unk_ade340_Self_5f8* p13 = self->field_5f8;
            Unk_ade340_Self_5f8_2e8* p14 = p13->field_2e8;
            Unk_ade340_Self_5f8* p16;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p14->field_48)->vf2();
                Unk_ade340_Self_5f8* p15 = self->field_5f8;
                p16 = p15;
            } else {
                p16 = p13;
            }
            Unk_ade340_Self_5f8_2f0* p17 = p16->field_2f0;
            Unk_ade340_Self_5f8_2f0_48* p18 =
                reinterpret_cast<Unk_ade340_Self_5f8_2f0_48*>(&p17->field_48);
            if (p17 != nullptr) {
                p18->vf2();
            }
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p12), p14,
                             *reinterpret_cast<Unk_239a418*>(p17));
            p18->vf3();
            if (p14 != nullptr) {
                reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p14->field_48)->vf3();
            }
            if (p12 == nullptr) {
                break;
            }
            reinterpret_cast<Unk_ade340_Self_5f8_2e0_48*>(&p12->field_48)->vf3();
            break;
        }
    }
    void* p19 = self->field_100;
    Unk_ade340_Self_5f8_2e8* p20 = self->field_5f8->field_2e8;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p20->field_48)->vf2();
    }
    Unk_e83ac0(p19, static_cast<const char*>(a3),
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p20)), 0xa);
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ade340_Self_5f8_2e8_48*>(&p20->field_48)->vf3();
    }
}

// 0x7100aeec10
void Unk_aeec10(void* a0, u32 a1) {
    Unk_aeec10_Self* self = static_cast<Unk_aeec10_Self*>(a0);
    void* p0 = self->field_5e0;
    if (p0 == nullptr) {
        return;
    }
    u64 l0;
    l0 = 0x5d2b72804f5704e0;
    Unk_aeec10_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_aeec10_Self_5f8_2e0* p2 = self->field_5f8->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2e0_48*>(&p2->field_48)->vf2();
    }
    Unk_1315b90(p2, 0, a1, 7, 0, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_aeec10_Self_5f8_2e0* p3 = self->field_5f8->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_aeec10_Self_5f8* p4 = self->field_5f8;
    Unk_aeec10_Self_5f8_2f0* p5 = p4->field_2f0;
    Unk_aeec10_Self_5f8* p7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2f0_48*>(&p5->field_48)->vf2();
        Unk_aeec10_Self_5f8* p6 = self->field_5f8;
        p7 = p6;
    } else {
        p7 = p4;
    }
    Unk_aeec10_Self_5f8_2e8* p8 = p7->field_2e8;
    Unk_aeec10_Self_5f8_2e8_48* p9 = reinterpret_cast<Unk_aeec10_Self_5f8_2e8_48*>(&p8->field_48);
    if (p8 != nullptr) {
        p9->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p5, *reinterpret_cast<Unk_239a418*>(p8));
    p9->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2f0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2e0_48*>(&p3->field_48)->vf3();
    }
    void* p10 = self->field_100;
    Unk_aeec10_Self_5f8_2f0* p11 = self->field_5f8->field_2f0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2f0_48*>(&p11->field_48)->vf2();
    }
    Unk_e83ac0(p10, "pane_T_rank_detail_01",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p11)), 0xa);
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aeec10_Self_5f8_2f0_48*>(&p11->field_48)->vf3();
    }
}

// 0x7100aeee50
void Unk_aeee50(void* a0, u32 a1) {
    Unk_aeee50_Self* self = static_cast<Unk_aeee50_Self*>(a0);
    void* p0 = self->field_5e0;
    if (p0 == nullptr) {
        return;
    }
    u64 l0;
    l0 = 0x5d2b78804f570f12;
    Unk_aeee50_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_aeee50_Self_5f8_2e0* p2 = self->field_5f8->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2e0_48*>(&p2->field_48)->vf2();
    }
    Unk_1315b90(p2, 0, a1, 7, 0, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_aeee50_Self_5f8_2e0* p3 = self->field_5f8->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_aeee50_Self_5f8* p4 = self->field_5f8;
    Unk_aeee50_Self_5f8_2f0* p5 = p4->field_2f0;
    Unk_aeee50_Self_5f8* p7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2f0_48*>(&p5->field_48)->vf2();
        Unk_aeee50_Self_5f8* p6 = self->field_5f8;
        p7 = p6;
    } else {
        p7 = p4;
    }
    Unk_aeee50_Self_5f8_2e8* p8 = p7->field_2e8;
    Unk_aeee50_Self_5f8_2e8_48* p9 = reinterpret_cast<Unk_aeee50_Self_5f8_2e8_48*>(&p8->field_48);
    if (p8 != nullptr) {
        p9->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p5, *reinterpret_cast<Unk_239a418*>(p8));
    p9->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2f0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2e0_48*>(&p3->field_48)->vf3();
    }
    void* p10 = self->field_100;
    Unk_aeee50_Self_5f8_2f0* p11 = self->field_5f8->field_2f0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2f0_48*>(&p11->field_48)->vf2();
    }
    Unk_e83ac0(p10, "pane_T_rank_detail_03",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p11)), 0xa);
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aeee50_Self_5f8_2f0_48*>(&p11->field_48)->vf3();
    }
}

// 0x7100aef090
void Unk_aef090(void* a0, u32 a1) {
    Unk_aef090_Self* self = static_cast<Unk_aef090_Self*>(a0);
    void* p0 = self->field_5e0;
    if (p0 == nullptr) {
        return;
    }
    u64 l0;
    l0 = 0x5d2b76804f570bac;
    Unk_aef090_Self_5f8_2e8* p1 = self->field_5f8->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2e8_48*>(&p1->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2e8_48*>(&p1->field_48)->vf3();
    }
    Unk_aef090_Self_5f8_2e0* p2 = self->field_5f8->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2e0_48*>(&p2->field_48)->vf2();
    }
    Unk_1315b90(p2, 0, a1, 7, 0, 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2e0_48*>(&p2->field_48)->vf3();
    }
    Unk_aef090_Self_5f8_2e0* p3 = self->field_5f8->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_aef090_Self_5f8* p4 = self->field_5f8;
    Unk_aef090_Self_5f8_2f0* p5 = p4->field_2f0;
    Unk_aef090_Self_5f8* p7;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2f0_48*>(&p5->field_48)->vf2();
        Unk_aef090_Self_5f8* p6 = self->field_5f8;
        p7 = p6;
    } else {
        p7 = p4;
    }
    Unk_aef090_Self_5f8_2e8* p8 = p7->field_2e8;
    Unk_aef090_Self_5f8_2e8_48* p9 = reinterpret_cast<Unk_aef090_Self_5f8_2e8_48*>(&p8->field_48);
    if (p8 != nullptr) {
        p9->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p3), p5, *reinterpret_cast<Unk_239a418*>(p8));
    p9->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2f0_48*>(&p5->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2e0_48*>(&p3->field_48)->vf3();
    }
    void* p10 = self->field_100;
    Unk_aef090_Self_5f8_2f0* p11 = self->field_5f8->field_2f0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2f0_48*>(&p11->field_48)->vf2();
    }
    Unk_e83ac0(p10, "pane_T_rank_detail_05",
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p11)), 0xa);
    if (p11 != nullptr) {
        reinterpret_cast<Unk_aef090_Self_5f8_2f0_48*>(&p11->field_48)->vf3();
    }
}

// 0x7100af86d0
bool Unk_af86d0(void* a0) {
    Unk_af86d0_Self* self = static_cast<Unk_af86d0_Self*>(a0);
    Unk_af86d0_Self_68* p0 = self->field_68;
    bool v0;
    if (p0 != nullptr) {
        Unk_af86d0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_23cd4a8::Unk_GetType())) {
            v0 = true;
        } else {
            Unk_ac4880_Result* r0;
            {
                Unk_239a418_Ref<void> l0 =
                    reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u8*>(p1) - 0x50)->Unk_afb6e0();
                r0 = Unk_ac4880(&l0);
            }
            if (r0 != nullptr) {
                Unk_af86d0_Local28 l1 = r0->field_90->vf2();
                void* l2;
                l2 = l1.field_0;
                void* r1 = Unk_ac4a90(&l2);
                Unk_Release(l2);
                if (r1 != nullptr) {
                    v0 = Unk_abf2c0_getField92(static_cast<const Unk_abf2c0*>(r1));
                } else {
                    v0 = true;
                }
            } else {
                v0 = true;
            }
        }
    } else {
        v0 = true;
    }
    return v0;
}
