// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_c1b030;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12265a0_Self_68_60_308;
struct Unk_12265a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_12265a0_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_12265a0_Self_68_60, field_308, 0x308);
struct Unk_12265a0_Self_68_60_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12265a0_Self_4c0_68_60 {
    virtual void* vf0();
};
struct Unk_12265a0_Self_68;
struct Unk_12265a0_Self_4c0;
struct Unk_12265a0_Self_558;
struct Unk_12265a0_Self {
    u64 _0[0xd];
    Unk_12265a0_Self_68* field_68;
    u8 _70[0x440];
    void* field_4b0;
    u8 _4b8[0x8];
    Unk_12265a0_Self_4c0* field_4c0;
    u8 _4c8[0x90];
    Unk_12265a0_Self_558* field_558;
};
PKMN_OFFSET_ASSERT(Unk_12265a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12265a0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_12265a0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12265a0_Self, field_558, 0x558);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_12265a0_Self_68 {
    u64 _0[0xc];
    Unk_12265a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12265a0_Self_68, field_60, 0x60);
struct Unk_12265a0_Self_4c0_68;
struct Unk_12265a0_Self_4c0 {
    u64 _0[0xd];
    Unk_12265a0_Self_4c0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12265a0_Self_4c0, field_68, 0x68);
struct Unk_12265a0_Self_4c0_68 {
    u64 _0[0xc];
    Unk_12265a0_Self_4c0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12265a0_Self_4c0_68, field_60, 0x60);
struct Unk_12265a0_Self_558 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_12265a0_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12265a0_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
bool Unk_c1bd10(Unk_c1b030*);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
bool Unk_b336a0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_11577e0(void*, void*);
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
// 0x710110c6a0's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_241a1f8;
static inline Unk_239a418_Ref<void> Unk_110c6a0_Get() {
    Unk_239a418_Ref<Unk_241a1f8> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_239a418_Ref<void> (*)()>(get)();
}
void Unk_1148c50(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71012265a0
bool Unk_12265a0(void* a0) {
    Unk_12265a0_Self* self = static_cast<Unk_12265a0_Self*>(a0);
    if (Unk_c1bd10(static_cast<Unk_c1b030*>(self->field_4b0))) {
        bool r0;
        {
            Unk_239a418_Ref<void> l0 =
                Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
            r0 = Unk_b336a0(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                            Unk_239a418_Ref<Unk_239a418>(self->field_558->vf2()));
        }
        if (r0) {
            Unk_12265a0_Self_68_60* p0 = self->field_68->field_60;
            Unk_239a418_Type* r1 = p0->vf0();
            Unk_239a418_Type* r2 = Unk_241cb78::Unk_GetType();
            Unk_239a418_Type* p1 = r1;
            for (;;) {
                if (p1 == r2) {
                    break;
                }
                Unk_239a418_Type* p2 = p1->field_0;
                p1 = p2;
            }
            Unk_12265a0_Self_68_60_308* p3 = p0->field_308;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_12265a0_Self_68_60_308_48*>(&p3->field_48)->vf2();
            }
            Unk_12265a0_Self_4c0_68* p4 = self->field_4c0->field_68;
            void* p6;
            if (p4 != nullptr) {
                Unk_12265a0_Self_4c0_68_60* p5 = p4->field_60;
                if (p5 != nullptr) {
                    void* r3 = p5->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                                    Unk_27771c8::Unk_GetType())) {
                        p6 = nullptr;
                    } else {
                        p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
                    }
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
            Unk_11577e0(p3, p6);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_12265a0_Self_68_60_308_48*>(&p3->field_48)->vf3();
            }
            Unk_239a418_Ref<void> l1 = Unk_110c6a0_Get();
            Unk_1148c50(l1.m_ptr);
            return true;
        }
    }
    return false;
}
