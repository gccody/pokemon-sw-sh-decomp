// Scope: common
#include <types.h>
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_1526270_Self_2b0;
struct Unk_1526270_Self_540;
struct Unk_1526270_Self {
    u64 _0[0x56];
    Unk_1526270_Self_2b0* field_2b0;
    u8 _2b8[0x288];
    Unk_1526270_Self_540* field_540;
};
PKMN_OFFSET_ASSERT(Unk_1526270_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1526270_Self, field_540, 0x540);
struct Unk_1526270_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526270_Self_2b0, field_48, 0x48);
struct Unk_1526270_Self_540 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526270_Self_540, field_48, 0x48);
struct Unk_1526270_S0 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab040(u64, const u64&, bool);
void Unk_14a9cf0(void*, u32, void*, u32, u32);
void* Unk_8f3180(void*, void*);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x7101526270
void Unk_1526270(void* a0) {
    Unk_1526270_Self* self = static_cast<Unk_1526270_Self*>(a0);
    Unk_239a418_Ref<Unk_1526270_Self_2b0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_1526270_Self_2b0>&>(self->field_2b0));
    Unk_239a418_Ref<Unk_1526270_Self_540> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_1526270_Self_540>&>(self->field_540));
    u32 v0;
    v0 = 0;
    do {
        Unk_1526270_S0 l0;
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_P_icon_lang_%02d", v0);
        u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        u64 l1;
        l1 = v1;
        u32* p2 = &reinterpret_cast<Unk_Items<u32, 0x9e4>*>(self)->Unk_At(v0);
        if (*p2 != static_cast<u32>(-1)) {
            Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l1, 1);
            u32 v2 = *p2;
            u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            u64 l2;
            l2 = v3;
            Unk_14a9cf0(p1.m_ptr, v2, Unk_8f3180(p0.m_ptr, &l2), 0, 0);
        } else {
            Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l1, 0);
        }
        u32 v4 = v0 + 1;
        v0 = v4;
    } while (static_cast<u64>(v0) != 9);
}
