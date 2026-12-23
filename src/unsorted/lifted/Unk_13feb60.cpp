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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13feb60_Local38_0;
struct Unk_2435e88 {
    Unk_239a418_Ref<Unk_13feb60_Local38_0> Unk_13e35e0(const Unk_5cfaf0_Name&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2435e88, field_48, 0x48);
struct Unk_13feb60_Return {
    Unk_13feb60_Return() {}
    Unk_13feb60_Return(const Unk_13feb60_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13feb60_Return, field_0, 0x0);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    Unk_2435e88* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_13feb60_Local38_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_13feb60_Local38_0, field_78, 0x78);
struct Unk_13feb60_Self {
    u64 _0[0xe];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13feb60_Self, field_70, 0x70);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013feb60
Unk_13feb60_Return Unk_13feb60(void* a0) {
    Unk_13feb60_Self* self = static_cast<Unk_13feb60_Self*>(a0);
    Unk_13feb60_Return result;
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_2435e88* p1 = p0->field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_13feb60_Local38_0> l0 =
            p1->Unk_13e35e0(reinterpret_cast<Unk_d0c0_String*>(self->field_70)->Unk_5cfaf0());
        Unk_Retain(result.field_0, l0.m_ptr->field_78);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf3();
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
        return result;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
    return result;
}
