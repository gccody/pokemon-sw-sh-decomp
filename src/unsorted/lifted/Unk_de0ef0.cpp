// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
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
struct Unk_de0ef0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x48];
    u8 field_b0[0x50];
    u32 field_100;
    u8 _104[0x16c];
    f32 field_270;
    f32 field_274;
    f32 field_278;
    f32 field_27c;
    f32 field_280;
    f32 field_284;
    u32 field_288;
    u32 field_28c;
    u32 field_290;
    u32 field_294;
};
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_28c, 0x28c);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_de0ef0_Self, field_294, 0x294);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f0b38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f0b38, field_48, 0x48);
struct Unk_de0ef0_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_de2c10(void*, void*);

// 0x7100de0ef0
void Unk_de0ef0(void* a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5) {
    Unk_de0ef0_Self* self = static_cast<Unk_de0ef0_Self*>(a0);
    u32 v0 = self->field_100;
    self->field_290 = v0;
    if (v0 != 0) {
        u32 v1 = 0;
        do {
            Unk_23f0b38* r0 =
                Unk_New().Create<Unk_23f0b38>(static_cast<Unk_239a418_Allocator*>(self->field_60));
            if (r0 != nullptr) {
                reinterpret_cast<Unk_de0ef0_Local70_0_48*>(&r0->field_48)->vf2();
            }
            {
                Unk_239a418_Ref<Unk_23f0b38> l0(
                    (reinterpret_cast<const Unk_239a418_Ref<Unk_23f0b38>&>(r0)));
                Unk_de2c10(self->field_b0, &l0);
            }
            if (r0 != nullptr) {
                reinterpret_cast<Unk_de0ef0_Local70_0_48*>(&r0->field_48)->vf3();
            }
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 < self->field_290);
    }
    s32 v3 = 1 << a1;
    f32 v4 = static_cast<f32>(static_cast<u32>(v3));
    self->field_280 = (a4 - a2) / v4;
    self->field_294 = a1;
    self->field_270 = a2;
    self->field_274 = a3;
    self->field_278 = a4;
    self->field_27c = a5;
    self->field_288 = v3;
    self->field_28c = v3;
    self->field_284 = (a5 - a3) / v4;
}
