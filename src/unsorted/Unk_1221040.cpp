// Scope: common
#include <types.h>
struct Unk_1179ec0;
struct Unk_1179ed0;
struct Unk_1179ee0;
struct Unk_1179f00;
struct Unk_1185b20;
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
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1221040_Self_60_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1221040_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1221040_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1221040_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1221040_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1221040_S1;
struct Unk_1221040_S3;
struct Unk_1221040_S5;
struct Unk_1221040_S7;
struct Unk_1221040_S0 {
    u64 _0[0x6e];
    Unk_1221040_S1* field_370;
    u8 _378[0x8];
    Unk_1221040_S3* field_380;
    u8 _388[0x10];
    Unk_1221040_S5* field_398;
    u8 _3a0[0x28];
    Unk_1221040_S7* field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_1221040_S0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1221040_S0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1221040_S0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1221040_S0, field_3c8, 0x3c8);
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_1221040_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1221040_Self_60, field_50, 0x50);
struct Unk_1221040_Self {
    u64 _0[0xc];
    Unk_1221040_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1221040_Self, field_60, 0x60);
struct Unk_1221040_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1221040_S1, field_48, 0x48);
struct Unk_1221040_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1221040_S3, field_48, 0x48);
struct Unk_1221040_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1221040_S5, field_48, 0x48);
struct Unk_1221040_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1221040_S7, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<void> Unk_117faf0(void*);
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
bool Unk_1179ed0_getField59(const Unk_1179ed0*);
struct Unk_118cdd0_Self;
Unk_239a418_Ref<void> Unk_118df00(Unk_118cdd0_Self*, bool);
void Unk_1115380(void*, u32);
u32 Unk_1179f00_getField68(const Unk_1179f00*);
void Unk_1185b20_set(Unk_1185b20*, bool);
bool Unk_1179ee0_getField5a(const Unk_1179ee0*);
struct Unk_11834f0_Self;
void Unk_11834f0(Unk_11834f0_Self*, Unk_5cfaf0_Name const&);
Unk_d0c0_String Unk_1179f10(void*);
bool Unk_10617a0(u64);
void Unk_11802c0(u64, u32, bool);
extern u64 Unk_27d1048;

// 0x7101221040
void Unk_1221040(void* a0) {
    Unk_1221040_Self* self = static_cast<Unk_1221040_Self*>(a0);
    Unk_1221040_Self_60_50* p0 =
        reinterpret_cast<Unk_1221040_Self_60_50*>(&self->field_60->field_50);
    void* r0 = p0->vf0();
    Unk_1221040_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_1221040_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    bool v0;
    {
        Unk_239a418_Ref<void> l0 = Unk_117faf0(p1);
        if (Unk_1179ec0_getField58(static_cast<const Unk_1179ec0*>(l0.m_ptr))) {
            v0 = !Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(Unk_117faf0(p1).m_ptr));
        } else {
            v0 = false;
        }
    }
    Unk_118df00(reinterpret_cast<Unk_118cdd0_Self*>(
                    Unk_239a418_Ref<Unk_1221040_S1>(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_1221040_S1>&>(p1->field_370))
                        .m_ptr),
                v0);
    {
        Unk_239a418_Ref<Unk_1221040_S3> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1221040_S3>&>(p1->field_380));
        Unk_1115380(p3.m_ptr,
                    Unk_1179f00_getField68(static_cast<const Unk_1179f00*>(Unk_117faf0(p1).m_ptr)));
    }
    {
        Unk_239a418_Ref<Unk_1221040_S5> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1221040_S5>&>(p1->field_398));
        Unk_1185b20_set(
            reinterpret_cast<Unk_1185b20*>(p4.m_ptr),
            Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(Unk_117faf0(p1).m_ptr)));
    }
    bool r2;
    r2 = Unk_1179ee0_getField5a(static_cast<const Unk_1179ee0*>(Unk_117faf0(p1).m_ptr));
    if (r2) {
        Unk_239a418_Ref<Unk_1221040_S7> p5(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1221040_S7>&>(p1->field_3c8));
        Unk_11834f0(reinterpret_cast<Unk_11834f0_Self*>(p5.m_ptr),
                    Unk_1179f10(Unk_117faf0(p1).m_ptr).Unk_5cfaf0());
    }
    if (Unk_10617a0(Unk_27d1048)) {
        return;
    }
    bool r3;
    r3 = Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(Unk_117faf0(p1).m_ptr));
    if (!r3) {
        return;
    }
    Unk_11802c0(reinterpret_cast<u64>(p1), 0, true);
}
