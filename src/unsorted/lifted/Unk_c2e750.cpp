// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4760;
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
    T* Get() const { return m_ptr; }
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
struct Unk_c2e750_Local38_0;
struct Unk_c2e750_Local38 {
    Unk_c2e750_Local38() {}
    Unk_c2e750_Local38(const Unk_c2e750_Local38&);
    Unk_c2e750_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c2e750_Local38, field_0, 0x0);
struct Unk_c2e750_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c20e80_Result {
    u64 _0[0x7];
    u8 field_38[0x10];
    Unk_c2e750_Local38_0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_c20e80_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c20e80_Result, field_48, 0x48);
struct Unk_c2e750_Self_60;
struct Unk_c2e750_Self_2b0;
struct Unk_c2e750_Self {
    u64 _0[0xc];
    Unk_c2e750_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_c2e750_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c2e750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c2e750_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c2e750_Self, field_2b0, 0x2b0);
struct Unk_c2e750_Self_2b0_2e0;
struct Unk_c2e750_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_c2e750_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_c2e750_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c2e750_Self_2b0, field_2e0, 0x2e0);
struct Unk_c2e750_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2e750_Self_60, field_b0, 0xb0);
struct Unk_c2e750_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2e750_Self_2b0_2e0, field_48, 0x48);
struct Unk_c2e750_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2e750_Local38_0, field_48, 0x48);
Unk_c20e80_Result* Unk_c20e80(const u8&);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
Unk_c2e750_Local38 Unk_c20f60(u64);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_c2e1f0(void*, void*, void*, void*);

// 0x7100c2e750
void Unk_c2e750(void* a0, void* a1, void* a2, void* a3) {
    Unk_c2e750_Self* self = static_cast<Unk_c2e750_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_c20e80_Result* r0 = Unk_c20e80(*static_cast<u8*>(a1));
    void* p0 = self->field_100;
    Unk_c2e750_Local38 l0;
    l0.field_0 = r0->field_48;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l0), static_cast<f32>(*p2_));
    if (*p2_ != 0) {
        return;
    }
    Unk_239a418_Ref<Unk_c2e750_Self_2b0_2e0> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_c2e750_Self_2b0_2e0>&>(
            Unk_239a418_Ref<Unk_c2e750_Self_2b0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_c2e750_Self_2b0>&>(self->field_2b0))
                .m_ptr->field_2e0));
    new (&l0) Unk_c2e750_Local38(Unk_c20f60(self->field_60->field_b0));
    Unk_1315b90(p2.m_ptr, 0, *p3_, 7, 1, 1);
    Unk_c2e750_Local38_0* p3 = l0.field_0;
    u64 l2;
    Unk_c2e750_Local38_0* l1;
    l1 = p3;
    l2 = 0xddec8d8e6e076017;
    void* p4 = r0->field_38;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c2e750_Local38_0_48*>(&p3->field_48)->vf2();
    }
    Unk_c2e1f0(self, &l2, p4, &l1);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c2e750_Local38_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_c2e750_Local38_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c2e750_Local38_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
}
