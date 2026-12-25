// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct __deque_base;
}
}  // namespace std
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
struct Unk_239a418_Type;
struct Unk_122f610_Self_60_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_122f610_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122f610_Self_60;
struct Unk_122f610_Self_228;
struct Unk_122f610_Self {
    u64 _0[0xc];
    Unk_122f610_Self_60* field_60;
    u8 field_68[0x1b8];
    std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>>* field_220;
    Unk_122f610_Self_228* field_228;
    u64 field_230;
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_238, 0x238);
struct Unk_122f610_Self_220_c0;
struct Unk_122f610_Self_220_c0_8 {
    Unk_122f610_Self_220_c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c0_8, field_0, 0x0);
struct Unk_122f610_Self_220_c8;
struct Unk_122f610_Self_220_d8;
template <>
struct std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>> {
    ~__deque_base();
    u64 _0[0xc];
    u8 field_60[0x60];
    Unk_122f610_Self_220_c0* field_c0;
    Unk_122f610_Self_220_c8* field_c8;
    u64 field_d0;
    Unk_122f610_Self_220_d8* field_d8;
};
struct Unk_122f610_Self_220_c8_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122f610_Self_220_c8_10;
struct Unk_122f610_Self_220_c8 {
    Unk_122f610_Self_220_c0* field_0;
    Unk_122f610_Self_220_c8* field_8;
    Unk_122f610_Self_220_c8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8, field_10, 0x10);
struct Unk_122f610_Self_220_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_122f610_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_122f610_S0;
struct Unk_122f610_S1 {
    u64 _0[0x7b];
    Unk_122f610_S0* field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_122f610_S1, field_3d8, 0x3d8);
struct Unk_122f610_Self_220_c0 {
    u64 _0[0x1];
    Unk_122f610_Self_220_c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c0, field_8, 0x8);
struct Unk_122f610_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_60, field_50, 0x50);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_122f610_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122f610_S0, field_48, 0x48);
struct Unk_122f610_Self_220_c8_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8_10, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_11bc8d0(void*);
void Unk_e7b610(void*);

// 0x710122f610
void Unk_122f610(void* a0) {
    Unk_122f610_Self* self = static_cast<Unk_122f610_Self*>(a0);
    Unk_122f610_Self_60_50* p0 =
        reinterpret_cast<Unk_122f610_Self_60_50*>(&self->field_60->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_11bc8d0(Unk_239a418_Ref<Unk_122f610_S0>(
                    reinterpret_cast<Unk_122f610_S1*>(reinterpret_cast<u64>(p0) - 0x50)->field_3d8)
                    .m_ptr);
    std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>>* p4 = self->field_220;
    self->field_220 = nullptr;
    if (p4 != nullptr) {
        Unk_122f610_Self_220_c8* p5 = reinterpret_cast<Unk_122f610_Self_220_c8*>(&p4->field_c0);
        if (p4->field_d0 != 0) {
            Unk_122f610_Self_220_c0* p6 = p4->field_c0;
            Unk_122f610_Self_220_c8* p7 = p4->field_c8;
            p7->field_0->field_8 = p6->field_8;
            p6->field_8->field_0 = p7->field_0;
            p4->field_d0 = 0;
            Unk_122f610_Self_220_c8* p8 = p7;
            while (p8 != p5) {
                Unk_122f610_Self_220_c8* p9 = p8->field_8;
                Unk_122f610_Self_220_c8_10* p10 = p8->field_10;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_122f610_Self_220_c8_10_48*>(&p10->field_48)->vf3();
                    p8->field_10 = nullptr;
                }
                p4->field_d8->vf3(p8, 0x18, 8);
                p8 = p9;
            }
        }
        reinterpret_cast<std::__1::__deque_base<u64, Unk_2771620_Allocator<u64>>*>(p4->field_60)
            ->~__deque_base();
        p4->~__deque_base();
        self->field_228->vf3(p4, self->field_230, self->field_238);
    }
    Unk_e7b610(self->field_68);
}
