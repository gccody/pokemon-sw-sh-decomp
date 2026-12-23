// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_7847d0;
struct Unk_7ee6b0;
struct Unk_7f36e0;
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
struct Unk_7f30c0_Local30 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7f30c0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Local30, field_8, 0x8);
struct Unk_7f30c0_Self {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0xa];
    u16 field_72;
    u16 field_74;
    u8 _76[0x1fd];
    u8 field_273;
    u8 _274[0x4];
    void* field_278;
    u8 _280[0x18];
    u8 field_298;
    u8 _299[0xa4];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_273, 0x273);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_33d, 0x33d);
struct Unk_7f4100_Local48_0;
struct Unk_7f4100_Self_0 {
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
    virtual Unk_7f4100_Local48_0* vf10(u32);
};
struct Unk_7f4100_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f4100_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7f4100_Local48_0, field_48, 0x48);
void Unk_7f3670(void*, void*);
u32 Unk_7f7b60(u16, u8, u32);
void Unk_7f31f0(Unk_7ee6b0*);
u32 Unk_7644a0(u64, u32);
u32 Unk_763e60(u64, u32);
f32 Unk_7f36e0_getField20(const Unk_7f36e0*);
s32 Unk_7847d0_getField88(const Unk_7847d0*);
u32 Unk_764b40(Unk_239a418*);
void Unk_8dddf0(void*, u32);
void Unk_762700(void*);

// 0x71007f30c0
void Unk_7f30c0(void* a0, u8 a1, u64 a2) {
    Unk_7f30c0_Self* self = static_cast<Unk_7f30c0_Self*>(a0);
    Unk_7f30c0_Local30 l0;
    l0.field_0 = a1;
    l0.field_8 = a2;
    self->field_273 = 1;
    Unk_7f3670(self->field_278, &l0);
    u16 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x87);
    if (v0 & 0x200 || Unk_7f7b60(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) +
                                                         ((v0 & 0x20) == 0 ? 0x70 : 0x2a0)),
                                 self->field_33d, 0x35) == 0) {
        Unk_7f31f0(reinterpret_cast<Unk_7ee6b0*>(self));
    }
    u8 v1 = self->field_298;
    u64 v2 = self->field_60;
    u32 v3;
    if (v1 != 0) {
        v3 = Unk_7644a0(v2, 0);
    } else {
        v3 = Unk_763e60(v2, 0);
    }
    u32 v4;
    if (self->field_273 == 0) {
        v4 = v3;
    } else {
        f32 r0 = Unk_7f36e0_getField20(static_cast<const Unk_7f36e0*>(self->field_278));
        s32 v5 = static_cast<u16>(v3);
        v4 = static_cast<s32>(r0 * static_cast<f32>(v5));
    }
    self->field_72 = v4;
    self->field_74 = v4;
}

// 0x71007f4100
void Unk_7f4100(void* a0, u32 a1) {
    Unk_7f4100_Self_0** self = static_cast<Unk_7f4100_Self_0**>(a0);
    if (a1 == 0) {
        return;
    }
    s32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*self));
    if (r0 < 1) {
        return;
    }
    u32 v0 = 0;
    do {
        {
            Unk_239a418_Ref<Unk_7f4100_Local48_0> r1((*self)->vf10(v0));
            u32 v1 = Unk_764b40(reinterpret_cast<Unk_239a418*>(r1.m_ptr)) + a1;
            u32 v2 = static_cast<s32>(v1) > 1 ? v1 : 1;
            u32 v3 = static_cast<s32>(v2) < 0x64 ? v2 : 0x64;
            Unk_7f4100_Local48_0* l0;
            l0 = r1.m_ptr;
            if (r1.m_ptr != nullptr) {
                reinterpret_cast<Unk_7f4100_Local48_0_48*>(&r1.m_ptr->field_48)->vf2();
            }
            Unk_8dddf0(&l0, v3);
            Unk_7f4100_Local48_0* p0 = l0;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_7f4100_Local48_0_48*>(&p0->field_48)->vf3();
                l0 = nullptr;
            }
            Unk_762700(r1.m_ptr);
        }
        u32 v4 = v0 + 1;
        v0 = v4;
    } while (r0 != static_cast<s32>(v0));
}
