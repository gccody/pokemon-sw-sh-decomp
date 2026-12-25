// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
template <typename>
struct Unk_59bee0_Tag;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_68d710_Self_248;
struct Unk_68d710_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x1c0];
    u64 field_230;
    u8* field_238;
    u64 field_240;
    Unk_68d710_Self_248* field_248;
    void* field_250;
};
PKMN_OFFSET_ASSERT(Unk_68d710_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_68d710_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_68d710_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_68d710_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_68d710_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_68d710_Self, field_250, 0x250);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_59bee0_Result_350;
struct Unk_239ca40 {
    u64 _0[0x6a];
    Unk_59bee0_Result_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68d710_Arg1 {
    u64 field_0;
    u8* field_8;
    u64 field_10;
    Unk_68d710_Self_248* field_18;
};
PKMN_OFFSET_ASSERT(Unk_68d710_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_68d710_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_68d710_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_68d710_Arg1, field_18, 0x18);
struct Unk_68d710_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_68d710_Self_248, field_48, 0x48);
struct Unk_59bee0_Result_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_350, field_1b8, 0x1b8);
struct Unk_68d710_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);

// 0x710068d710
void Unk_68d710(void* a0, void* a1) {
    Unk_68d710_Self* self = static_cast<Unk_68d710_Self*>(a0);
    Unk_68d710_Arg1* p1_ = static_cast<Unk_68d710_Arg1*>(a1);
    self->field_230 = p1_->field_0;
    self->field_238 = p1_->field_8;
    self->field_240 = p1_->field_10;
    Unk_Share(self->field_248, p1_->field_18);
    if (*self->field_238 != 0) {
        void* p2 = self->field_68;
        void* p3 = &self->field_230;
        Unk_27771c8* p4;
        if (p2 != nullptr) {
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p2).Release();
            p4 = r0;
        } else {
            p4 = nullptr;
        }
        Unk_27771c8* p5;
        if (p4 == nullptr) {
            p5 = nullptr;
        } else {
            p5 = p4;
        }
        Unk_68d710_S0 l0;
        Unk_59bee0_Result_350* p6 =
            Unk_59bee0<Unk_239ca40>(p5, *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0))
                ->field_350;
        s32 r1 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p6),
                            *static_cast<Unk_5cfaf0_Name*>(p3));
        void* p7;
        if (r1 >= 0) {
            p7 = static_cast<Unk_Stride<0x130>*>(p6->field_1b8) + r1;
        } else {
            p7 = nullptr;
        }
        self->field_250 = p7;
        if (p5 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_27771c8_Object_48*>(&p5->field_48)->vf3();
        return;
    }
    self->field_250 = nullptr;
}
