// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8e1ef0_Manager;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_7bc650_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_7bc650_Arg1, field_4, 0x4);
struct Unk_7bc650_Local28_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x38];
    Unk_7bc650_Arg1* field_40;
};
PKMN_OFFSET_ASSERT(Unk_7bc650_Local28_0_60, field_40, 0x40);
struct Unk_7bc650_S0 {
    u64 _0[0x12];
    Unk_7bc650_Arg1* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7bc650_S0, field_90, 0x90);
struct Unk_7bc650_Self_68;
struct Unk_7bc650_Self {
    u64 _0[0xd];
    Unk_7bc650_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7bc650_Self, field_68, 0x68);
struct Unk_239a418_Handle {
    u64 _0[0xc];
    Unk_7bc650_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Handle, field_60, 0x60);
struct Unk_7bc650_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bc650_Self_68, field_48, 0x48);
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23aa0e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

static inline Unk_7bc650_S0* Unk_7bc650_Of(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    Unk_7bc650_Local28_0_60* object = handle.m_ptr->field_60;
    Unk_239a418_Type* type = object->vf0();
    Unk_239a418_Type* kind = Unk_23aa0e8::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return reinterpret_cast<Unk_7bc650_S0*>(reinterpret_cast<u8*>(object) - 0x50);
}

// 0x71007bc650
void Unk_7bc650(void* a0, void* a1) {
    Unk_7bc650_Self* self = static_cast<Unk_7bc650_Self*>(a0);
    Unk_7bc650_Arg1* arg = static_cast<Unk_7bc650_Arg1*>(a1);
    Unk_239a418_Ref<Unk_239a418_Handle> handle =
        Unk_8e1ef0<Unk_23aa0e8>(reinterpret_cast<Unk_8e1ef0_Manager*>(
            Unk_239a418_Ref<Unk_7bc650_Self_68>(self->field_68).m_ptr));
    arg->field_4 = 0;
    Unk_7bc650_Of(handle)->field_90 = arg;
}
