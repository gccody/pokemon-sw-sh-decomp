// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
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
struct Unk_8cafb0_Local28 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8cafb0_Local28, field_0, 0x0);
struct Unk_27d17f8_Data {
    void* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
bool Unk_7ca170(const Unk_7c2d80_Main*, u8);
Unk_239a418_Ref<void> Unk_7ccf00(const Unk_7c2d80_Main*, u8, u16*);
void Unk_1313310(void*, u32, void*, u16, u8);
u16 Unk_7ccf60(u64, u8);
void Unk_1314160(void*, u32, u16);
extern Unk_27d17f8_Data Unk_27d17f8;

// 0x71008cafb0
void Unk_8cafb0(u8 a0, u8 a1) {
    if (a1 == 5) {
        return;
    }
    void* p0 = Unk_27d17f8.field_0;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_7ca170(static_cast<const Unk_7c2d80_Main*>(p0), a1)) {
        void* p1 = Unk_27d17f8.field_0;
        {
            Unk_8cafb0_Local28 l1;
            Unk_239a418_Ref<void> l0 = Unk_7ccf00(static_cast<const Unk_7c2d80_Main*>(p1), a1,
                                                  reinterpret_cast<u16*>(&l1));
            void* p2 = Unk_27d17f8.field_10;
            void* p3 = l0.m_ptr;
            u16 v0 = l1.field_0;
            Unk_1313310(p2, a0, p3, v0, 0);
        }
        return;
    }
    void* p4 = Unk_27d17f8.field_0;
    u16 r0 = Unk_7ccf60(reinterpret_cast<u64>(p4), a1);
    void* p5 = Unk_27d17f8.field_10;
    Unk_1314160(p5, a0, r0);
}
