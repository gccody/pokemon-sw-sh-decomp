// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7913f0_arg4;
struct Unk_793620;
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
struct Unk_239a418;
void* Unk_5e6770();
struct Unk_5e7640_String {
    static Unk_239a418_Ref<Unk_239a418>& Empty() {
        static Unk_239a418_Ref<Unk_239a418> empty(static_cast<Unk_239a418*>(Unk_5e6770()));
        return empty;
    }
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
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
struct Unk_791180_Self_0;
struct Unk_791180_Self {
    Unk_791180_Self_0* field_0;
    s32 field_8;
    bool field_c;
    u8 field_d;
    u8 field_e;
    u8 _f[0x1];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_791180_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_791180_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_791180_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_791180_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_791180_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_791180_Self, field_10, 0x10);
struct Unk_791180_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_791180_Self_0, field_48, 0x48);
struct Unk_7912b0_Self_0;
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_7912b0_Self_0* field_0;
    s32 field_8;
    u8 field_c;
    bool field_d;
    u8 _e[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
struct Unk_7912b0_Self_0 {
    u64 _0[0xc];
    u8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7912b0_Self_0, field_60, 0x60);
bool Unk_793620_call(const Unk_793620*, void*, bool, u64, u64);
void Unk_7913f0_set(void*, u32, u32, bool, Unk_7913f0_arg4*);
extern void* Unk_27ce848;

// 0x7100791180
bool Unk_791180(void* a0) {
    Unk_791180_Self* self = static_cast<Unk_791180_Self*>(a0);
    if (self->field_8 > 0) {
        return false;
    }
    if (self->field_d != 0) {
        return false;
    }
    if (self->field_e != 0) {
        return false;
    }
    Unk_Share<Unk_791180_Self_0>(
        self->field_0, reinterpret_cast<Unk_791180_Self_0*>(Unk_5e7640_String::Empty().m_ptr));
    self->field_c = false;
    self->field_10 = 0;
    return true;
}

// 0x71007912b0
bool Unk_7912b0(void* a0) {
    Unk_7912b0_Self_0* p0;
    u8 v0;
    u32 v1;
    s32 v2;
    bool v3;
    bool r0;
    bool v4;
    bool v5;
    bool r1;
    bool v6;
label0:;
    p0 = static_cast<Unk_d0c0_String*>(a0)->field_0;
    if (p0 != nullptr) {
    label1:;
        v0 = *p0->field_60;
        v1 = v0;
    } else {
    label2:;
        v1 = 0;
    }
label3:;
    if (v1 != 0) {
    label4:;
        v2 = static_cast<Unk_d0c0_String*>(a0)->field_8;
        if (v2 >= 2) {
        label5:;
            static_cast<Unk_d0c0_String*>(a0)->field_8 = v2 + 1;
            v3 = true;
        } else {
        label6:;
            if (static_cast<Unk_d0c0_String*>(a0)->field_c != 0) {
            label7:;
                static_cast<Unk_d0c0_String*>(a0)->field_d = true;
                r0 = Unk_793620_call(
                    static_cast<const Unk_793620*>(Unk_27ce848),
                    Unk_AddressOf(static_cast<Unk_d0c0_String*>(a0)->Unk_5cfaf0()), true,
                    reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7913f0_set)),
                    reinterpret_cast<u64>(a0));
                v4 = true;
                v5 = r0;
            } else {
            label8:;
                r1 = Unk_793620_call(static_cast<const Unk_793620*>(Unk_27ce848),
                                     Unk_AddressOf(static_cast<Unk_d0c0_String*>(a0)->Unk_5cfaf0()),
                                     false, 0, 0);
                v4 = r1;
                v5 = true;
            }
        label9:;
            if (v4) {
            label10:;
                v6 = v5;
            } else {
            label11:;
                v6 = false;
            }
        label12:;
            if (!v6) {
            label13:;
                static_cast<Unk_d0c0_String*>(a0)->field_d = false;
                v3 = false;
            } else {
            label14:;
                static_cast<Unk_d0c0_String*>(a0)->field_8 = 1;
                static_cast<Unk_d0c0_String*>(a0)->field_10 = 0x384;
                v3 = true;
            }
        }
    } else {
    label15:;
        v3 = false;
    }
label16:;
    return v3;
}
