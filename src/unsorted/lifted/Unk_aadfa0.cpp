// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d70;
struct Unk_762d90;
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
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
void* Unk_aac6c0(void*, u32, u32, u32);
u32 Unk_762d70_call(const Unk_762d70*);
class Unk_2432458;
void Unk_1367100(Unk_2432458*, u16, u16, bool);
bool Unk_aae0a0(void*, void*, u32);
void* Unk_762d90_call(const Unk_762d90*, u16);
void Unk_aae190(void*, u32, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100aadfa0
bool Unk_aadfa0(void* a0, u32 a1, u32 a2, u32 a3) {
    void* r0 = Unk_aac6c0(a0, a1, a2, a3);
    if (r0 != nullptr) {
        u32 r1 = Unk_762d70_call(static_cast<const Unk_762d70*>(r0));
        if (static_cast<bool>(static_cast<u16>(r1))) {
            Unk_1367100(reinterpret_cast<Unk_2432458*>(
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>(
                                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                                    Unk_24ba4e0->field_1d8))
                                .m_ptr),
                        static_cast<u16>(r1), 1, true);
            bool r2 = Unk_aae0a0(Unk_762d90_call(static_cast<const Unk_762d90*>(r0), 0), r0, 0);
            Unk_aae190(a0, a1, a2, a3);
            u32 v0 = r2;
            return v0 != 0;
        }
    }
    return false;
}
