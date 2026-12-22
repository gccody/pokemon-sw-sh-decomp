// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ffa4c0;
struct Unk_ffa4e0;
struct Unk_ffa640;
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
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
bool Unk_ffa640_check(const Unk_ffa640*);
u32 Unk_ffa4c0_getField70(const Unk_ffa4c0*);
void Unk_ffa4e0_set(Unk_ffa4e0*);
Unk_239a418_Ref<void> Unk_1401b20_call(void*, u64, u64, u64, u64);
extern const u64 Unk_1b160e0[] __attribute__((visibility("hidden")));
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100d90d60
bool Unk_d90d60() {
    void* p0 = Unk_24ba668->field_c0;
    if (p0 != nullptr) {
        if (Unk_ffa640_check(static_cast<const Unk_ffa640*>(p0))) {
            u32 r0 = Unk_ffa4c0_getField70(static_cast<const Unk_ffa4c0*>(p0));
            if (r0 >= 2) {
                u32 v0 = r0 - 3;
                u64 v2;
                if (v0 <= 3) {
                    u64 v1 = Unk_1b160e0[static_cast<s32>(v0)];
                    v2 = v1;
                } else {
                    v2 = 0;
                }
                Unk_ffa4e0_set(static_cast<Unk_ffa4e0*>(p0));
                Unk_239a418_Ref<void> l0 =
                    Unk_1401b20_call(reinterpret_cast<void*>(0x76b4e3ddac7e4325), v2, 0, 0, 0);
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
