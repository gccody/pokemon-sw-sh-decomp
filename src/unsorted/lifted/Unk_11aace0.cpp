// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1137070;
struct Unk_1174b20;
struct Unk_241b640;
struct Unk_241c218_Self;
template <typename>
struct Unk_239a418_Ref;
struct Unk_11aaa70_Return {
    u64 field_0;
    u64 field_8;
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
struct Unk_11aace0_Self_a8;
struct Unk_11aace0_Self {
    u64 _0[0x15];
    Unk_11aace0_Self_a8* field_a8;
    u64 field_b0;
    u8 _b8[0x18];
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11aace0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11aace0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11aace0_Self, field_d0, 0xd0);
struct Unk_11aace0_Local30_ {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11aace0_Local30_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11aace0_Local30_, field_8, 0x8);
struct Unk_11aace0_Local30__;
struct Unk_1174b20_Result_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11aace0_Local30__ vf2();
};
struct Unk_11aace0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11aace0_Local30__ {
    Unk_11aace0_Local30__() {}
    Unk_11aace0_Local30__(const Unk_11aace0_Local30__&);
    Unk_11aace0_Self_a8* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11aace0_Local30__, field_0, 0x0);
struct Unk_11aace0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11aace0_Self_a8, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
void Unk_1137070_call(Unk_1137070*);
void* Unk_1197110(Unk_241b640*);
void Unk_11383d0(void*, u32);
Unk_239a418_Ref<void> Unk_11719d0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1172d30(const Unk_241c218_Self*);
void* Unk_1197180(Unk_241b640*);
Unk_1174b20_Result_0** Unk_1174b20_getField310Ptr(Unk_1174b20*);
Unk_11aaa70_Return Unk_11aaa70(void*);
void Unk_1162de0(void*, void*);

// 0x71011aace0
void Unk_11aace0(void* a0) {
    Unk_11aace0_Self* self = static_cast<Unk_11aace0_Self*>(a0);
    Unk_1137070_call(static_cast<Unk_1137070*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_11383d0(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)), 6);
    self->field_b0 = 0;
    {
        Unk_239a418_Ref<void> l0 = Unk_11719d0(Unk_1172d30(static_cast<const Unk_241c218_Self*>(
            Unk_1197180(reinterpret_cast<Unk_241b640*>(self)))));
        void* p0 = l0.m_ptr;
        if (p0 != nullptr) {
            Unk_11aace0_Local30__ l1 =
                (*Unk_1174b20_getField310Ptr(static_cast<Unk_1174b20*>(p0)))->vf2();
            Unk_11aace0_Self_a8* p1 = self->field_a8;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_11aace0_Self_a8_48*>(&p1->field_48)->vf3();
                self->field_a8 = nullptr;
            }
            self->field_a8 = l1.field_0;
        } else {
            Unk_11aaa70_Return r0 = Unk_11aaa70(self);
            Unk_11aace0_Local30_ l2;
            l2.field_0 = r0.field_0;
            l2.field_8 = r0.field_8;
            Unk_1162de0(self, &l2);
        }
    }
    self->field_d0 = 0;
}
