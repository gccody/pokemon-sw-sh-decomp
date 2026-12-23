// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_112f410;
struct Unk_11364b0;
struct Unk_11364d0_Self;
struct Unk_1136c40;
struct Unk_1178b20;
struct Unk_239a418;
struct Unk_2419550;
struct Unk_5cfaf0_Name;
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
struct Unk_1178b20_Result {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1178b20_Result, field_c0, 0xc0);
struct Unk_1129060_Self {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1129060_Self, field_8, 0x8);
struct Unk_1129110_Self {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1129110_Self, field_8, 0x8);
struct Unk_1129180_Self {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1129180_Self, field_8, 0x8);
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
// 0x7101128eb0's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_24194a0;
static inline Unk_239a418_Ref<void> Unk_1128eb0_Get() {
    Unk_239a418_Ref<Unk_24194a0> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_239a418_Ref<void> (*)()>(get)();
}
void Unk_b843f0(void*);
Unk_1178b20_Result* Unk_1178b20_getFieldb0(const Unk_1178b20*);
void* Unk_11364b0_getField360(const Unk_11364b0*);
bool Unk_11296c0(Unk_2419550*, const Unk_5cfaf0_Name&);
void* Unk_1136c40_getField4e8(const Unk_1136c40*);
void* Unk_1136c20(Unk_11364d0_Self*);
void Unk_794040(void*, void*);
void* Unk_112f410_getField498(const Unk_112f410*);
void* Unk_1176280(void*);

// 0x7101129060
void Unk_1129060(const Unk_5cfaf0_Name& a0, Unk_239a418* a1) {
    Unk_239a418_Ref<void> l0 = Unk_1128eb0_Get();
    if (l0.m_ptr == nullptr) {
        return;
    }
    Unk_b843f0(Unk_1178b20_getFieldb0(static_cast<const Unk_1178b20*>(Unk_11364b0_getField360(
                                          reinterpret_cast<const Unk_11364b0*>(a1))))
                   ->field_c0);
    if (!Unk_11296c0(static_cast<Unk_2419550*>(
                         Unk_1136c40_getField4e8(reinterpret_cast<const Unk_1136c40*>(a1))),
                     *const_cast<Unk_5cfaf0_Name*>(&a0)) &&
        *reinterpret_cast<Unk_1129060_Self*>(const_cast<Unk_5cfaf0_Name*>(&a0))->field_8 != 0x40) {
        void* r0 = Unk_1136c20(reinterpret_cast<Unk_11364d0_Self*>(a1));
        if (*reinterpret_cast<Unk_1129060_Self*>(const_cast<Unk_5cfaf0_Name*>(&a0))->field_8 != 0) {
            Unk_794040(r0, const_cast<Unk_5cfaf0_Name*>(&a0));
        }
    }
}

// 0x7101129110
void Unk_1129110(void* a0, void* a1) {
    Unk_1129110_Self* self = static_cast<Unk_1129110_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_1128eb0_Get();
    if (l0.m_ptr == nullptr) {
        return;
    }
    void* r0 = Unk_112f410_getField498(static_cast<const Unk_112f410*>(a1));
    if (*self->field_8 != 0) {
        Unk_794040(r0, self);
    }
}

// 0x7101129180
void Unk_1129180(void* a0, void* a1) {
    Unk_1129180_Self* self = static_cast<Unk_1129180_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_1128eb0_Get();
    if (l0.m_ptr == nullptr) {
        return;
    }
    void* r0 = Unk_1176280(a1);
    if (*self->field_8 != 0) {
        Unk_794040(r0, self);
    }
}
