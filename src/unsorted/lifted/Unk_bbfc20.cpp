// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_239a418_Type;
struct Unk_239a418_Handle;
struct Unk_bbfc20_Self_0_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x68];
    Unk_239a418_Handle* field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbfc20_Self_0_68_60, field_70, 0x70);
struct Unk_23d2c28 {
    u64 _0[0x1a];
    u16 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_d0, 0xd0);
struct Unk_bbfc20_Self_0_68;
struct Unk_bbfc20_Self_0 {
    u64 _0[0xd];
    Unk_bbfc20_Self_0_68* field_68;
    u8 _70[0x120];
    u32 field_190;
};
PKMN_OFFSET_ASSERT(Unk_bbfc20_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbfc20_Self_0, field_190, 0x190);
struct Unk_bbfc20_Self_0_68 {
    u64 _0[0xc];
    Unk_bbfc20_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbfc20_Self_0_68, field_60, 0x60);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23d2f58 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
class Unk_bbaf40_State;
template <class T>
struct Unk_bbaf40_Value {
    u8 field_0;
    T field_value;
};
void Unk_bbe240(Unk_bbaf40_State* self, Unk_bbaf40_Value<u32> select);
void Unk_bbaa90(void*);

// 0x7100bbfc20
void Unk_bbfc20(void* a0, void* a1) {
    Unk_bbfc20_Self_0** self = static_cast<Unk_bbfc20_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_bbfc20_Self_0* p0 = *self;
    Unk_bbfc20_Self_0_68_60* p1 = p0->field_68->field_60;
    u32 v0 = *p1_;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_23d2f58::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_23d2c28* r2 = Unk_60cb50<Unk_23d2c28>(Unk_239a418_Ref<Unk_239a418_Handle>(p1->field_70));
    if (r2 != nullptr) {
        u32 v1;
        if (v0 == 0) {
            v1 = 0x101;
            r2->field_d0 = v1;
        } else {
            if (v0 == 1) {
                v1 = 1;
                r2->field_d0 = v1;
            }
        }
    }
    Unk_bbe240(reinterpret_cast<Unk_bbaf40_State*>(p0), {0, 0});
    Unk_bbaa90(p0);
    p0->field_190 = 1;
}
