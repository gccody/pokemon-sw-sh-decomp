// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8930_Params;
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
struct Unk_146e770_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Self_8, field_54, 0x54);
struct Unk_146e770_Self_0_60;
struct Unk_23f6218;
struct Unk_146e770_Local48_0;
struct Unk_146e770_Self_0 {
    u64 _0[0xc];
    Unk_146e770_Self_0_60* field_60;
    u8 _68[0x10];
    u32 field_78;
    u32 field_7c;
    Unk_23f6218* field_80;
    Unk_146e770_Local48_0* field_88;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0, field_88, 0x88);
struct Unk_146e770_Self_0_60_60_4f8;
struct Unk_146e770_Self_0_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_146e770_Self_0_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0_60_60, field_4f8, 0x4f8);
struct Unk_146e770_Local48 {
    Unk_146e770_Local48_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_146e770_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_146e770_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_146e770_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_146e770_Local48, field_12, 0x12);
struct Unk_146e770_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146e770_Self_0_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_146e770_Self_0_80_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_146e770_Self_0_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_146e770_Self {
    Unk_146e770_Self_0* field_0;
    Unk_146e770_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_146e770_Self, field_8, 0x8);
struct Unk_146e770_Self_0_60 {
    u64 _0[0xc];
    Unk_146e770_Self_0_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0_60, field_60, 0x60);
struct Unk_146e770_Self_0_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0_60_60_4f8, field_b0, 0xb0);
struct Unk_146e770_Local48_0_60;
struct Unk_146e770_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_146e770_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_146e770_Local48_0, field_60, 0x60);
struct Unk_146e770_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Local48_0_60, field_48, 0x48);
struct Unk_146e770_Self_0_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_146e770_Self_0_80_5d0, field_60, 0x60);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
u32 Unk_1047680(u32);
Unk_146e770_Local48 Unk_e7eb10(u64, u32);
u64 Unk_146ea30(u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x710146e770
void Unk_146e770(void* a0, void* a1) {
    Unk_146e770_Self* self = static_cast<Unk_146e770_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_146e770_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_146e770_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_7c = 0;
    if (Unk_1047680(v0) == 1) {
        p1->field_78 = 2;
        Unk_146e770_Self_0_60_60* p2 = p1->field_60->field_60;
        Unk_239a418_Type* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == p3) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        u64 l1;
        Unk_146e770_Local48 l0 = Unk_e7eb10(p2->field_4f8->field_b0, 0);
        Unk_239a418_Ref<Unk_146e770_Local48_0_60> p6(
            reinterpret_cast<const Unk_239a418_Ref<Unk_146e770_Local48_0_60>&>(
                l0.field_0->field_60));
        Unk_146e770_Local48_0* p7 = l0.field_0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_146e770_Local48_0_48*>(&p7->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        l1 = Unk_146ea30(v0);
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p6.m_ptr), &l1,
                   reinterpret_cast<Unk_239a418*>(p1->field_88));
        l0.field_0 = nullptr;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = nullptr;
        l0.field_10 = 0x101;
        l0.field_12 = false;
        l0.field_8 = 1;
        l0.field_0 = p1->field_88;
        reinterpret_cast<Unk_146e770_Self_0_80_5d0_60*>(&p1->field_80->field_5d0->field_60)->vf1(0);
        p1->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
        Unk_e80580(reinterpret_cast<u64>(p1->field_80), 1, true);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p1->field_80), false);
        return;
    }
    p1->field_78 = 3;
}
