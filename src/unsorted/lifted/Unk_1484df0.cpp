// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345d10;
struct Unk_14cc6e0;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1484df0_Self_68;
struct Unk_1484df0_Self_78;
struct Unk_1484df0_Self {
    u64 _0[0xd];
    Unk_1484df0_Self_68* field_68;
    u8 _70[0x8];
    Unk_1484df0_Self_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1484df0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1484df0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1484df0_Self, field_80, 0x80);
struct Unk_1484df0_Self_68_60_10;
struct Unk_1484df0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1484df0_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1484df0_Self_68_60, field_10, 0x10);
struct Unk_1484df0_Self_68_60_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1484df0_Self_78 {
    u32 _0[0x187];
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_1484df0_Self_78, field_61c, 0x61c);
struct Unk_1484df0_Self_68 {
    u64 _0[0xc];
    Unk_1484df0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1484df0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_1484df0_Self_68_60_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1484df0_Self_68_60_10, field_48, 0x48);
struct Unk_1484df0_S1 {
    u8 _0[0x1c9];
    u8 field_1c9;
    u8 _1ca[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1484df0_S1, field_1c9, 0x1c9);
struct Unk_1484df0_S0 {
    u8 _0[0x1c9];
    u8 field_1c9;
    u8 _1ca[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1484df0_S0, field_1c9, 0x1c9);
struct Unk_243f988 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1471e00(void*);
void Unk_14cc6e0_call(const Unk_14cc6e0*);
u16 Unk_1345f10(void*);
void* Unk_1345d10_getField230Ptr(Unk_1345d10*);
void Unk_1345e00(u64, u16, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101484df0
bool Unk_1484df0(void* a0) {
    Unk_1484df0_Self* self = static_cast<Unk_1484df0_Self*>(a0);
    Unk_1484df0_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_61c;
    self->field_80 = v0;
    if (v0 != 4) {
        if (v0 == 1) {
            Unk_1471e00(p0);
            return true;
        }
        if (v0 != 2) {
            return false;
        }
        Unk_1484df0_Self_68_60* p1 = self->field_68->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_243f988::Unk_GetType();
        Unk_239a418_Type* p2 = r0;
        for (;;) {
            if (p2 == r1) {
                break;
            }
            Unk_239a418_Type* p3 = p2->field_0;
            p2 = p3;
        }
        Unk_1484df0_Self_68_60_10* p4 = p1->field_10;
        if (p4 != nullptr) {
            Unk_1484df0_Self_68_60_10_48* p5 =
                reinterpret_cast<Unk_1484df0_Self_68_60_10_48*>(&p4->field_48);
            p5->vf2();
            Unk_14cc6e0_call(reinterpret_cast<const Unk_14cc6e0*>(p4));
            p5->vf3();
        } else {
            Unk_14cc6e0_call(nullptr);
        }
    } else {
        Unk_1484df0_Self_68* p6 = self->field_68;
        if (p6 != nullptr) {
            Unk_1484df0_Self_68_60* p7 = p6->field_60;
            if (p7 != nullptr) {
                Unk_239a418_Type* r2 = p7->vf0();
                Unk_239a418_Type* r3 = Unk_243f988::Unk_GetType();
                Unk_IsKind(r2, r3);
            }
        }
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_288> p8(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_288>&>(
                Unk_24ba4e0->field_288));
        if (p8.m_ptr != nullptr) {
            u32 r4 = Unk_1345f10(p8.m_ptr);
            void* r5 = Unk_1345d10_getField230Ptr(reinterpret_cast<Unk_1345d10*>(p8.m_ptr));
            u8 v1 = Unk_Get(
                static_cast<Unk_1484df0_S0*>(r5)[static_cast<u16>(static_cast<u64>(r4))].field_1c9);
            Unk_1345e00(reinterpret_cast<u64>(p8.m_ptr), static_cast<u16>(r4), v1 == 0);
        } else {
            u32 r6 = Unk_1345f10(nullptr);
            Unk_1345e00(0, static_cast<u16>(r6),
                        static_cast<Unk_1484df0_S1*>(Unk_1345d10_getField230Ptr(
                            nullptr))[static_cast<u16>(static_cast<u64>(r6))]
                                .field_1c9 == 0);
        }
    }
    self->field_78->field_61c = 0;
    return false;
}
