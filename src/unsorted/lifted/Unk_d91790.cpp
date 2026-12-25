// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_137bba0;
struct Unk_137bbc0;
struct Unk_137bbe0;
struct Unk_239a418;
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
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
    u8 _1e0[0x28];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
u32 Unk_137bb60(Unk_239a418*);
u32 Unk_137bbc0_update(Unk_137bbc0*);
s32 Unk_137bba0_getField27c(const Unk_137bba0*);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
void Unk_137bbe0_clearField27c(Unk_137bbe0*);
Unk_239a418_Ref<void> Unk_1401b20_call(void*, u64, u64, u64, u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d91790
bool Unk_d91790() {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_208> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_208>&>(Unk_24ba4e0->field_208));
    u32 r0 = Unk_137bb60(reinterpret_cast<Unk_239a418*>(p0.m_ptr));
    bool v0;
    if (r0 == 0 || Unk_137bbc0_update(reinterpret_cast<Unk_137bbc0*>(p0.m_ptr)) != 0) {
        v0 = false;
    } else {
        s32 r1 = Unk_137bba0_getField27c(reinterpret_cast<const Unk_137bba0*>(p0.m_ptr));
        {
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p1(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                    Unk_24ba4e0->field_1d8));
            u32 r2 = Unk_1367a30(reinterpret_cast<Unk_2432458*>(p1.m_ptr), static_cast<u16>(r1));
            Unk_137bbe0_clearField27c(reinterpret_cast<Unk_137bbe0*>(p0.m_ptr));
            Unk_1401b20_call(reinterpret_cast<void*>(0x7664902f29cfbdeb), static_cast<s64>(r1),
                             static_cast<u64>(r2), 0, 0);
        }
        v0 = true;
    }
    return v0;
}
