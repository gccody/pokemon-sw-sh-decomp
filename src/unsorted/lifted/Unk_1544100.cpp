// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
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
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_1544100_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1544100_Self, field_100, 0x100);
struct Unk_1544100_S0 {
    u64 _0[0x8];
};
u32 Unk_137a220(void*, u32);
void Unk_1543670(void*, u32, bool);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_15432b0(void*);
void Unk_1543410(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101544100
void Unk_1544100(void* a0, u32 a1) {
    Unk_1544100_Self* self = static_cast<Unk_1544100_Self*>(a0);
    Unk_24ba4e0_Data_0_1f8* p0 =
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8>&>(
                Unk_24ba4e0->field_1f8))
            .m_ptr;
    u32 r0 = Unk_137a220(p0, a1);
    if (r0 == 4) {
        return;
    }
    Unk_1543670(self, r0, true);
    Unk_1544100_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "anime_L_btn_near_poke_%02d_switch_find_get", r0);
    void* p1 = self->field_100;
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_e83930(static_cast<Unk_23f4760*>(p1), v0, 2.0f);
    Unk_15432b0(self);
    Unk_1543410(self);
}
