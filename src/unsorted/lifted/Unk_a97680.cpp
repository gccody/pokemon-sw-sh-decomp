// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762d50;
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
struct Unk_a97680_Self_2b0;
struct Unk_a97680_Self {
    u64 _0[0x56];
    Unk_a97680_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a97680_Self, field_2b0, 0x2b0);
struct Unk_a97680_Self_2b0_2e0;
struct Unk_a97680_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_a97680_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a97680_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a97680_Self_2b0, field_2e0, 0x2e0);
struct Unk_a97680_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a97680_Self_2b0_2e0, field_48, 0x48);
struct Unk_a97680_S0 {
    u64 _0[0x8];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
bool Unk_762d50_call(const Unk_762d50*);
void Unk_14ab040(u64, const u64&, bool);
bool Unk_767950(void*, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_764b40(Unk_239a418*);
void Unk_a97450(void*, u64, u64);
void Unk_1313580(void*, u32, void*);

// 0x7100a97680
void Unk_a97680(void* a0, void* a1, u32 a2, bool a3) {
    Unk_a97680_Self* self = static_cast<Unk_a97680_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = 0;
    u32 v0 = a3 ? a2 + 6 : a2;
    l1 = 0;
    Unk_a97680_S0 l2;
    snprintf(reinterpret_cast<char*>(&l2), 0x40, "pane_L_icon_poke_team_%02d_T_poke_lv_00", v0);
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l1 = v1;
    snprintf(reinterpret_cast<char*>(&l2), 0x40, "pane_L_icon_poke_team_%02d_T_name_poke_00", v0);
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l0 = v2;
    Unk_239a418_Ref<Unk_a97680_Self_2b0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a97680_Self_2b0>&>(self->field_2b0));
    Unk_239a418_Ref<Unk_a97680_Self_2b0_2e0> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a97680_Self_2b0_2e0>&>(p0.m_ptr->field_2e0));
    if (a1 == nullptr || Unk_762d50_call(static_cast<const Unk_762d50*>(a1))) {
        Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l1, 0);
        Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l0, 0);
    } else {
        if (Unk_767950(a1, 2)) {
            Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l1, 0);
        } else {
            Unk_1315b90(p1.m_ptr, 0, Unk_764b40(static_cast<Unk_239a418*>(a1)), 3, 0, 1);
            Unk_a97450(self, 0xc8f858d01388e617, v1);
            Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l1, 1);
        }
        Unk_1313580(p1.m_ptr, 0, a1);
        Unk_a97450(self, 0xf3a3439af010602, l0);
        Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l0, 1);
    }
}
