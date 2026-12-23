// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b33500_Self;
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
struct Unk_98c900_Self_4a8_60 {
    virtual void* vf0();
};
struct Unk_98c900_Self_3b0;
struct Unk_239a418;
struct Unk_98c900_Self {
    u64 _0[0x76];
    Unk_98c900_Self_3b0* field_3b0;
    u8 _3b8[0xf0];
    Unk_239a418* field_4a8;
    u8 _4b0[0x48];
    bool field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_98c900_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98c900_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_98c900_Self, field_4f8, 0x4f8);
struct Unk_239a418 {
    u64 _0[0xc];
    Unk_98c900_Self_4a8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
struct Unk_98c900_Self_3b0_528;
struct Unk_98c900_Self_3b0 {
    u64 _0[0xa5];
    Unk_98c900_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_98c900_Self_3b0, field_528, 0x528);
struct Unk_98c900_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_98c900_Self_3b0_528, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
void Unk_c51740(void*);
void Unk_b33640(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_9746f0_call(void*);

// 0x710098c900
void Unk_98c900(void* a0) {
    Unk_98c900_Self* self = static_cast<Unk_98c900_Self*>(a0);
    Unk_239a418* p0 = self->field_4a8;
    void* p2;
    if (p0 != nullptr) {
        Unk_98c900_Self_4a8_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_c51740(p2);
    Unk_b33640(reinterpret_cast<const Unk_b33500_Self*>(
                   Unk_239a418_Ref<Unk_98c900_Self_3b0_528>(
                       reinterpret_cast<const Unk_239a418_Ref<Unk_98c900_Self_3b0_528>&>(
                           self->field_3b0->field_528))
                       .m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->field_4a8));
    Unk_9746f0_call(self);
    self->field_4f8 = false;
}
